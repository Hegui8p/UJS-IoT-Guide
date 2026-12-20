import os
import sys
import time
import platform
import threading
from collections import defaultdict
from datetime import datetime
import subprocess
import matplotlib
matplotlib.use('Qt5Agg')
import matplotlib.pyplot as plt

plt.rcParams['font.sans-serif'] = ['SimHei']  # 显示中文标签
plt.rcParams['axes.unicode_minus'] = False  # 正常显示负号
from matplotlib.backends.backend_qt5agg import FigureCanvasQTAgg as FigureCanvas
from matplotlib.figure import Figure

from PyQt5.QtWidgets import (
    QApplication, QMainWindow, QWidget, QVBoxLayout, QHBoxLayout, QSplitter,
    QLabel, QComboBox, QPushButton, QTableWidget, QTableWidgetItem, QTextEdit,
    QTabWidget, QGroupBox, QLineEdit, QSpinBox, QCheckBox, QProgressBar,
    QMenu, QAction, QFileDialog, QMessageBox, QHeaderView, QStatusBar,
    QFrame, QListWidget, QListWidgetItem, QStackedWidget, QGridLayout, QToolBar
)
from PyQt5.QtCore import Qt, QTimer, QThread, pyqtSignal, QSize
from PyQt5.QtGui import QFont, QColor, QTextCursor, QIcon, QPalette, QBrush, QPixmap
from scapy.arch.windows import get_windows_if_list
from scapy.all import get_if_list, get_if_addr, get_if_hwaddr
from scapy.all import sniff, Ether, IP, TCP, UDP, ICMP, ARP, wrpcap, rdpcap
from scapy.layers.inet import IP, TCP, UDP, ICMP
from scapy.layers.l2 import Ether, ARP


class CaptureThread(QThread):
    """后台线程用于捕获数据包"""
    packet_received = pyqtSignal(object)
    stats_updated = pyqtSignal(dict)
    anomaly_detected = pyqtSignal(str)

    def __init__(self, interface, filter_expr="", max_packets=0, parent=None):
        super().__init__(parent)
        self.interface = interface
        self.filter_expr = filter_expr
        self.max_packets = max_packets
        self.running = True
        self.packet_count = 0
        self.stats = {
            'start_time': time.time(),
            'total_packets': 0,
            'protocols': defaultdict(int),
            'source_ips': defaultdict(int),
            'dest_ips': defaultdict(int),
            'ports': defaultdict(int),
            'arp_requests': 0,
            'arp_replies': 0,
            'syn_packets': 0
        }
        self.last_stat_update = time.time()

    def run(self):
        try:
            iface = r"\Device\NPF_{92AC94A2-25DE-494F-820D-F8CEECF44434}"  # 你的网卡名
            sniff(iface=iface, prn=self.process_packet,
                  filter=self.filter_expr, store=False, stop_filter=self.stop_condition)
        except Exception as e:
            print(f"捕获错误: {e}")

    def stop_condition(self, packet):
        """停止捕获的条件"""
        if not self.running:
            return True
        if self.max_packets > 0 and self.packet_count >= self.max_packets:
            return True
        return False

    def process_packet(self, packet):
        """处理每个捕获的数据包"""
        if not packet:
            return

        # 更新统计信息
        self.stats['total_packets'] += 1
        self.packet_count += 1

        # 解析协议
        if packet.haslayer(IP):
            src_ip = packet[IP].src
            dst_ip = packet[IP].dst
            self.stats['source_ips'][src_ip] += 1
            self.stats['dest_ips'][dst_ip] += 1

            if packet.haslayer(TCP):
                self.stats['protocols']['TCP'] += 1
                sport = packet[TCP].sport
                dport = packet[TCP].dport
                self.stats['ports'][sport] += 1
                self.stats['ports'][dport] += 1

                # 检测SYN扫描
                if packet[TCP].flags == 'S':
                    self.stats['syn_packets'] += 1
                    if self.stats['syn_packets'] > 10 and self.stats['total_packets'] < 50:
                        self.anomaly_detected.emit(f"检测到可能的SYN扫描: {src_ip} -> {dst_ip}:{dport}")

            elif packet.haslayer(UDP):
                self.stats['protocols']['UDP'] += 1
                sport = packet[UDP].sport
                dport = packet[UDP].dport
                self.stats['ports'][sport] += 1
                self.stats['ports'][dport] += 1

            elif packet.haslayer(ICMP):
                self.stats['protocols']['ICMP'] += 1

        # ARP数据包
        elif packet.haslayer(ARP):
            self.stats['protocols']['ARP'] += 1
            if packet[ARP].op == 1:  # ARP请求
                self.stats['arp_requests'] += 1
            elif packet[ARP].op == 2:  # ARP响应
                self.stats['arp_replies'] += 1

            # 检测ARP欺骗
            if self.stats['arp_replies'] > 5 and self.stats['arp_requests'] == 0:
                self.anomaly_detected.emit(f"检测到可能的ARP欺骗: {packet[ARP].psrc} -> {packet[ARP].hwsrc}")

        # 定期更新统计信息
        current_time = time.time()
        if current_time - self.last_stat_update > 1.0:  # 每秒更新一次
            self.stats_updated.emit(self.stats.copy())
            self.last_stat_update = current_time

        # 发送数据包信号
        self.packet_received.emit(packet)

    def stop(self):
        """停止捕获"""
        self.running = False


class NetworkSnifferGUI(QMainWindow):
    """主GUI窗口"""

    def __init__(self):
        super().__init__()
        self.setWindowTitle("网络数据包侦听分析工具")
        self.setGeometry(100, 100, 1200, 1200)
        self.setMinimumSize(1000, 600)

        # 初始化变量
        self.capture_thread = None
        self.captured_packets = []
        self.stats = {
            'start_time': None,
            'total_packets': 0,
            'protocols': defaultdict(int),
            'source_ips': defaultdict(int),
            'dest_ips': defaultdict(int),
            'ports': defaultdict(int),
            'arp_requests': 0,
            'arp_replies': 0,
            'syn_packets': 0
        }
        self.anomalies = []
        self.pcap_editor_process = None
        self.edited_file_path = None
        self.is_awaiting_editor = False

        # 创建UI
        self.init_ui()

        # 状态栏
        self.status_bar = QStatusBar()
        self.setStatusBar(self.status_bar)
        self.status_bar.showMessage("就绪")

        # 加载网络接口
        self.load_interfaces()

        # 启动监控线程，检测PCAP编辑器是否关闭
        self.monitor_thread = threading.Thread(target=self.monitor_editor_process)
        self.monitor_thread.daemon = True
        self.monitor_thread.start()

    def init_ui(self):
        """初始化用户界面"""
        # 主布局 - 使用QSplitter实现左右分割
        main_splitter = QSplitter(Qt.Horizontal)
        self.setCentralWidget(main_splitter)

        # 左侧边栏 - 导航面板
        self.side_panel = QWidget()
        side_layout = QVBoxLayout(self.side_panel)
        side_layout.setContentsMargins(0, 0, 0, 0)
        side_layout.setSpacing(0)

        # 标题栏
        title_widget = QWidget()
        title_layout = QVBoxLayout(title_widget)
        title_layout.setContentsMargins(10, 10, 10, 10)
        title_label = QLabel("网络数据包分析")
        title_label.setStyleSheet("font-size: 18px; font-weight: bold; color: #333;")
        title_layout.addWidget(title_label)
        side_layout.addWidget(title_widget)

        # 分割线
        line = QFrame()
        line.setFrameShape(QFrame.HLine)
        line.setFrameShadow(QFrame.Sunken)
        side_layout.addWidget(line)

        # 导航列表
        self.nav_list = QListWidget()
        self.nav_list.setStyleSheet("""
            QListWidget {
                background-color: #f5f5f5;
                border: none;
                margin: 0;
                padding: 0;
            }
            QListWidget::item {
                height: 40px;
                padding-left: 15px;
                padding-right: 10px;
                border-bottom: 1px solid #e0e0e0;
                color: #333;
                font-size: 12px;
            }
            QListWidget::item:selected {
                background-color: #e1f0fd;
                color: #1a73e8;
                border-left: 3px solid #1a73e8;
            }
            QListWidget::item:hover {
                background-color: #f0f8ff;
            }
        """)
        self.nav_list.setVerticalScrollBarPolicy(Qt.ScrollBarAlwaysOff)
        self.nav_list.setHorizontalScrollBarPolicy(Qt.ScrollBarAlwaysOff)

        # 添加导航项
        nav_items = ["捕获控制", "数据包列表", "协议分析", "流量图表"]
        for item_text in nav_items:
            item = QListWidgetItem(item_text)
            item.setTextAlignment(Qt.AlignCenter)
            self.nav_list.addItem(item)

        side_layout.addWidget(self.nav_list)

        # 右侧内容区域 - 使用QStackedWidget切换不同页面
        self.content_area = QStackedWidget()

        # 添加各个页面
        self.add_capture_control_page()
        self.add_packet_list_page()
        self.add_protocol_analysis_page()
        self.add_traffic_chart_page()
        self.add_anomaly_detection_page()

        # 设置初始页面
        self.content_area.setCurrentIndex(0)

        # 将侧边栏和内容区域添加到主分割器
        main_splitter.addWidget(self.side_panel)
        main_splitter.addWidget(self.content_area)
        main_splitter.setSizes([200, 1000])  # 初始分割比例

        # 连接导航列表选择信号
        self.nav_list.currentRowChanged.connect(self.content_area.setCurrentIndex)

        # 创建顶部工具栏
        self.create_toolbar()

        # 设置样式
        self.setStyleSheet("""
            QMainWindow {
                background-color: #f9f9f9;
            }
            QToolBar {
                background-color: white;
                border-bottom: 1px solid #e0e0e0;
            }
            QPushButton {
                background-color: #1a73e8;
                color: white;
                border-radius: 4px;
                padding: 6px 12px;
                min-height: 30px;
            }
            QPushButton:hover {
                background-color: #2b85f0;
            }
            QPushButton:pressed {
                background-color: #0d62d0;
            }
            QPushButton:disabled {
                background-color: #cccccc;
                color: #999999;
            }
            QGroupBox {
                border: 1px solid #e0e0e0;
                border-radius: 4px;
                margin-top: 8px;
            }
            QGroupBox::title {
                subcontrol-origin: padding;
                subcontrol-position: top left;
                padding: 0 5px;
            }
            QTabWidget::pane {
                border: none;
            }
            QTabBar::tab {
                background-color: #f0f0f0;
                border: 1px solid #e0e0e0;
                border-bottom: none;
                border-top-left-radius: 4px;
                border-top-right-radius: 4px;
                padding: 6px 12px;
                margin-right: 2px;
            }
            QTabBar::tab:selected {
                background-color: white;
                border-bottom-color: white;
            }
            QTableWidget {
                background-color: white;
                border: 1px solid #e0e0e0;
                border-radius: 4px;
            }
            QTableWidget::header {
                background-color: #f5f5f5;
            }
            QTextEdit {
                background-color: white;
                border: 1px solid #e0e0e0;
                border-radius: 4px;
                padding: 5px;
            }
        """)

    def create_toolbar(self):
        """创建顶部工具栏"""
        toolbar = QToolBar("工具栏", self)
        toolbar.setMovable(False)
        self.addToolBar(toolbar)

        # 工具按钮
        self.start_button = QPushButton("开始捕获")
        self.start_button.clicked.connect(self.start_capture)
        toolbar.addWidget(self.start_button)

        self.stop_button = QPushButton("停止捕获")
        self.stop_button.clicked.connect(self.stop_capture)
        self.stop_button.setEnabled(False)
        toolbar.addWidget(self.stop_button)

        toolbar.addSeparator()

        save_button = QPushButton("保存捕获")
        save_button.clicked.connect(self.save_capture)
        toolbar.addWidget(save_button)

        open_button = QPushButton("打开并编辑")  # 修改按钮文本为"打开并编辑"
        open_button.clicked.connect(self.open_and_edit_capture)  # 修改点击事件
        toolbar.addWidget(open_button)

        toolbar.addSeparator()


    def add_capture_control_page(self):
        """添加捕获控制页面"""
        page = QWidget()
        layout = QVBoxLayout(page)
        layout.setContentsMargins(15, 15, 15, 15)
        layout.setSpacing(15)

        # 控制面板
        control_group = QGroupBox("")
        control_layout = QGridLayout(control_group)
        control_layout.setContentsMargins(10, 10, 10, 10)
        control_layout.setSpacing(10)

        # 接口选择
        control_layout.addWidget(QLabel("网络接口:"), 0, 0)
        self.interface_combo = QComboBox()
        self.interface_combo.setMinimumWidth(200)
        control_layout.addWidget(self.interface_combo, 0, 1)

        # 过滤器
        control_layout.addWidget(QLabel("过滤器:"), 1, 0)
        self.filter_edit = QLineEdit()
        self.filter_edit.setPlaceholderText("例如: tcp, udp port 53, icmp")
        control_layout.addWidget(self.filter_edit, 1, 1)

        # 最大包数
        control_layout.addWidget(QLabel("最大包数:"), 2, 0)
        self.max_packets_spin = QSpinBox()
        self.max_packets_spin.setRange(0, 100000)
        self.max_packets_spin.setValue(1000)
        self.max_packets_spin.setSpecialValueText("无限制")
        control_layout.addWidget(self.max_packets_spin, 2, 1)

        # 捕获状态
        control_layout.addWidget(QLabel("捕获状态:"), 3, 0)
        self.status_label = QLabel("未开始")
        self.status_label.setStyleSheet("color: #666;")
        control_layout.addWidget(self.status_label, 3, 1)

        layout.addWidget(control_group)

        # 快速统计卡片
        stats_cards = QHBoxLayout()
        stats_cards.setSpacing(15)

        # 总数据包卡片
        packets_card = QWidget()
        packets_card.setStyleSheet("""
            background-color: white;
            border: 1px solid #e0e0e0;
            border-radius: 4px;
            padding: 10px;
        """)
        packets_layout = QVBoxLayout(packets_card)
        packets_layout.setContentsMargins(10, 10, 10, 10)
        packets_layout.addWidget(QLabel("总数据包", alignment=Qt.AlignCenter))
        self.total_packets_label = QLabel("0", alignment=Qt.AlignCenter)
        self.total_packets_label.setStyleSheet("font-size: 24px; font-weight: bold; color: #1a73e8;")
        packets_layout.addWidget(self.total_packets_label)
        stats_cards.addWidget(packets_card)

        # 协议数量卡片
        protocols_card = QWidget()
        protocols_card.setStyleSheet("""
            background-color: white;
            border: 1px solid #e0e0e0;
            border-radius: 4px;
            padding: 10px;
        """)
        protocols_layout = QVBoxLayout(protocols_card)
        protocols_layout.setContentsMargins(10, 10, 10, 10)
        protocols_layout.addWidget(QLabel("协议类型", alignment=Qt.AlignCenter))
        self.protocol_count_label = QLabel("0", alignment=Qt.AlignCenter)
        self.protocol_count_label.setStyleSheet("font-size: 24px; font-weight: bold; color: #4285f4;")
        protocols_layout.addWidget(self.protocol_count_label)
        stats_cards.addWidget(protocols_card)

        # 异常数量卡片
        anomalies_card = QWidget()
        anomalies_card.setStyleSheet("""
            background-color: white;
            border: 1px solid #e0e0e0;
            border-radius: 4px;
            padding: 10px;
        """)
        anomalies_layout = QVBoxLayout(anomalies_card)
        anomalies_layout.setContentsMargins(10, 10, 10, 10)
        anomalies_layout.addWidget(QLabel("异常检测", alignment=Qt.AlignCenter))
        self.anomaly_count_label = QLabel("0", alignment=Qt.AlignCenter)
        self.anomaly_count_label.setStyleSheet("font-size: 24px; font-weight: bold; color: #ea4335;")
        anomalies_layout.addWidget(self.anomaly_count_label)
        stats_cards.addWidget(anomalies_card)

        layout.addLayout(stats_cards)

        self.content_area.addWidget(page)

    def add_packet_list_page(self):
        """添加数据包列表页面"""
        page = QWidget()
        layout = QVBoxLayout(page)
        layout.setContentsMargins(15, 15, 15, 15)
        layout.setSpacing(15)

        # 搜索栏
        search_layout = QHBoxLayout()
        search_layout.addWidget(QLabel("搜索:"))
        self.packet_search = QLineEdit()
        self.packet_search.setPlaceholderText("按IP、协议或摘要搜索...")
        search_layout.addWidget(self.packet_search)
        layout.addLayout(search_layout)

        # 数据包表格
        self.packet_table = QTableWidget()
        self.packet_table.setColumnCount(7)
        self.packet_table.setHorizontalHeaderLabels(["编号", "时间", "源IP", "目标IP", "协议", "长度", "摘要"])
        self.packet_table.horizontalHeader().setSectionResizeMode(QHeaderView.Interactive)
        self.packet_table.horizontalHeader().setStretchLastSection(True)
        self.packet_table.setSelectionBehavior(QTableWidget.SelectRows)
        self.packet_table.setEditTriggers(QTableWidget.NoEditTriggers)
        self.packet_table.itemSelectionChanged.connect(self.show_packet_details)

        # 表格样式优化
        self.packet_table.setStyleSheet("""
            QTableWidget {
                gridline-color: #e0e0e0;
            }
            QTableWidget::item {
                padding: 5px;
            }
            QTableWidget::item:selected {
                background-color: #e1f0fd;
                color: #000;
            }
        """)

        layout.addWidget(self.packet_table)

        self.content_area.addWidget(page)

    def add_protocol_analysis_page(self):
        """添加协议分析页面"""
        page = QWidget()
        layout = QVBoxLayout(page)
        layout.setContentsMargins(15, 15, 15, 15)
        layout.setSpacing(15)

        # 详情标签页
        details_tabs = QTabWidget()

        # 数据包详情
        self.packet_details = QTextEdit()
        self.packet_details.setReadOnly(True)
        self.packet_details.setFont(QFont("Courier New", 10))
        details_tabs.addTab(self.packet_details, "数据包详情")

        # 十六进制视图
        self.hex_view = QTextEdit()
        self.hex_view.setReadOnly(True)
        self.hex_view.setFont(QFont("Courier New", 10))
        details_tabs.addTab(self.hex_view, "十六进制视图")

        layout.addWidget(details_tabs)

        self.content_area.addWidget(page)

    def add_traffic_chart_page(self):
        """添加流量图表页面"""
        page = QWidget()
        layout = QVBoxLayout(page)
        layout.setContentsMargins(15, 15, 15, 15)
        layout.setSpacing(15)

        # 图表标题
        chart_title = QLabel("网络流量分析图表")
        chart_title.setStyleSheet("font-size: 16px; font-weight: bold; color: #333;")
        layout.addWidget(chart_title)

        # 图表区域
        self.plot_canvas = FigureCanvas(Figure(figsize=(10, 6)))
        layout.addWidget(self.plot_canvas)

        # 统计信息
        self.stats_text = QTextEdit()
        self.stats_text.setReadOnly(True)
        self.stats_text.setStyleSheet("""
            background-color: white;
            border: 1px solid #e0e0e0;
            border-radius: 4px;
            padding: 10px;
        """)
        layout.addWidget(self.stats_text)

        self.content_area.addWidget(page)

    def add_anomaly_detection_page(self):
        """添加异常检测页面"""
        page = QWidget()
        layout = QVBoxLayout(page)
        layout.setContentsMargins(15, 15, 15, 15)
        layout.setSpacing(15)

        # 异常标题
        anomaly_title = QLabel("异常检测结果")
        anomaly_title.setStyleSheet("font-size: 16px; font-weight: bold; color: #ea4335;")
        layout.addWidget(anomaly_title)

        # 异常列表
        self.anomaly_list = QTextEdit()
        self.anomaly_list.setReadOnly(True)
        self.anomaly_list.setFont(QFont("Arial", 10))
        self.anomaly_list.setStyleSheet("""
            background-color: white;
            border: 1px solid #e0e0e0;
            border-radius: 4px;
            padding: 10px;
            color: #ea4335;
        """)
        layout.addWidget(self.anomaly_list)

        self.content_area.addWidget(page)

    def load_interfaces(self):
        """加载可用的网络接口"""
        self.interface_combo.clear()

        if platform.system() == "Windows":
            interfaces = get_windows_if_list()
            for iface in interfaces:
                # iface 可能是字典，也可能不是
                name = iface['name'] if isinstance(iface, dict) and 'name' in iface else str(iface)
                ip = "N/A"
                if isinstance(iface, dict) and 'ips' in iface and iface['ips']:
                    # 取第一个IPv4地址
                    for ipinfo in iface['ips']:
                        # family 2 是 AF_INET (IPv4)
                        if isinstance(ipinfo, dict) and ipinfo.get('family', 0) == 2:
                            ip = ipinfo.get('addr', 'N/A')
                            break
                self.interface_combo.addItem(f"{name} ({ip})", name)
        else:
            interfaces = get_if_list()
            for iface in interfaces:
                ip = get_if_addr(iface)
                self.interface_combo.addItem(f"{iface} ({ip})", iface)

        if self.interface_combo.count() > 0:
            self.interface_combo.setCurrentIndex(0)

    def start_capture(self):
        """开始捕获数据包"""
        interface = self.interface_combo.currentData()
        filter_expr = self.filter_edit.text().strip()
        max_packets = self.max_packets_spin.value()

        # 重置状态
        self.captured_packets = []
        self.packet_table.setRowCount(0)
        self.packet_details.clear()
        self.hex_view.clear()
        self.anomaly_list.clear()
        self.stats = {
            'start_time': time.time(),
            'total_packets': 0,
            'protocols': defaultdict(int),
            'source_ips': defaultdict(int),
            'dest_ips': defaultdict(int),
            'ports': defaultdict(int),
            'arp_requests': 0,
            'arp_replies': 0,
            'syn_packets': 0
        }
        self.anomalies = []

        # 创建并启动捕获线程
        self.capture_thread = CaptureThread(interface, filter_expr, max_packets)
        self.capture_thread.packet_received.connect(self.add_packet)
        self.capture_thread.stats_updated.connect(self.update_stats)
        self.capture_thread.anomaly_detected.connect(self.add_anomaly)
        self.capture_thread.finished.connect(self.capture_finished)

        self.capture_thread.start()

        # 更新UI状态
        self.start_button.setEnabled(False)
        self.stop_button.setEnabled(True)
        self.status_label.setText("正在捕获...")
        self.status_bar.showMessage(f"正在捕获: {interface} | 过滤器: {filter_expr if filter_expr else '无'}")

    def stop_capture(self):
        """停止捕获数据包"""
        if self.capture_thread and self.capture_thread.isRunning():
            self.capture_thread.stop()
            self.status_bar.showMessage("正在停止捕获...")

    def capture_finished(self):
        """捕获完成时的处理"""
        self.start_button.setEnabled(True)
        self.stop_button.setEnabled(False)
        self.status_label.setText("捕获完成")
        self.status_bar.showMessage(f"捕获完成! 共捕获 {len(self.captured_packets)} 个数据包")

    def add_packet(self, packet):
        """添加新捕获的数据包到表格"""
        if not packet:
            return

        # 添加到数据包列表
        self.captured_packets.append(packet)
        row = self.packet_table.rowCount()
        self.packet_table.insertRow(row)

        # 获取数据包基本信息
        timestamp = datetime.fromtimestamp(packet.time).strftime('%H:%M:%S.%f')[:-3]
        length = len(packet)
        summary = packet.summary()

        # 解析协议信息
        src_ip = "N/A"
        dst_ip = "N/A"
        protocol = "Unknown"

        if packet.haslayer(IP):
            src_ip = packet[IP].src
            dst_ip = packet[IP].dst
            if packet.haslayer(TCP):
                protocol = "TCP"
            elif packet.haslayer(UDP):
                protocol = "UDP"
            elif packet.haslayer(ICMP):
                protocol = "ICMP"
        elif packet.haslayer(ARP):
            protocol = "ARP"
            src_ip = packet[ARP].psrc
            dst_ip = packet[ARP].pdst

        # 添加表格项
        self.packet_table.setItem(row, 0, QTableWidgetItem(str(row + 1)))
        self.packet_table.setItem(row, 1, QTableWidgetItem(timestamp))
        self.packet_table.setItem(row, 2, QTableWidgetItem(src_ip))
        self.packet_table.setItem(row, 3, QTableWidgetItem(dst_ip))
        self.packet_table.setItem(row, 4, QTableWidgetItem(protocol))
        self.packet_table.setItem(row, 5, QTableWidgetItem(str(length)))
        self.packet_table.setItem(row, 6, QTableWidgetItem(summary))

        # 滚动到最后一行
        self.packet_table.scrollToBottom()

    def show_packet_details(self):
        """显示选中数据包的详细信息"""
        selected_rows = self.packet_table.selectionModel().selectedRows()
        if not selected_rows:
            return
        row = selected_rows[0].row()
        if row < 0 or row >= len(self.captured_packets):
            return
        orig_packet = self.captured_packets[row]  # 保留原始包对象
        packet = orig_packet
        # 显示详细解析
        self.packet_details.clear()
        details = []
        # 逐层解析数据包
        layers = []
        counter = 0
        while packet:
            layers.append(packet)
            packet = packet.payload
            counter += 1
            if counter > 10:  # 防止无限循环
                break
        # 从最底层开始显示
        for layer in reversed(layers):
            details.append(f"### [{layer.name}] 层 ###")
            for name, value in layer.fields.items():
                # 字段名用中文标注
                cn_name = name
                if name == 'src':
                    cn_name = '源地址'
                elif name == 'dst':
                    cn_name = '目标地址'
                elif name == 'sport':
                    cn_name = '源端口'
                elif name == 'dport':
                    cn_name = '目标端口'
                elif name == 'type':
                    cn_name = '类型'
                elif name == 'flags':
                    cn_name = '标志位'
                elif name == 'seq':
                    cn_name = '序列号'
                elif name == 'ack':
                    cn_name = '确认号'
                elif name == 'len':
                    cn_name = '长度'
                elif name == 'chksum':
                    cn_name = '校验和'
                elif name == 'ttl':
                    cn_name = '生存时间'
                elif name == 'id':
                    cn_name = '标识符'
                elif name == 'proto':
                    cn_name = '协议号'
                elif name == 'op':
                    cn_name = '操作码'
                elif name == 'psrc':
                    cn_name = '源IP'
                elif name == 'pdst':
                    cn_name = '目标IP'
                elif name == 'hwsrc':
                    cn_name = '源MAC'
                elif name == 'hwdst':
                    cn_name = '目标MAC'
                details.append(f"{cn_name}: {value}")
            details.append("")

        self.packet_details.setText("\n".join(details))

        # 显示十六进制视图
        self.hex_view.clear()
        hexdump = self.hex_dump(bytes(orig_packet))
        self.hex_view.setText(hexdump)

    def hex_dump(self, data, length=16):
        """生成十六进制转储视图"""
        result = []
        for i in range(0, len(data), length):
            s = data[i:i + length]
            hexa = ' '.join([f'{x:02x}' for x in s])
            text = ''.join([chr(x) if 32 <= x < 127 else '.' for x in s])
            result.append(f"{i:08x}  {hexa:<48}  {text}")
        return '\n'.join(result)

    def update_stats(self, stats):
        """更新统计信息"""
        self.stats = stats
        self.update_stats_display()
        self.update_plot()

        # 更新捕获控制页面的统计卡片
        self.total_packets_label.setText(str(stats['total_packets']))
        self.protocol_count_label.setText(str(len(stats['protocols'])))
        self.anomaly_count_label.setText(str(len(self.anomalies)))

    def update_stats_display(self):
        """更新统计信息显示"""
        if not self.stats['total_packets']:
            self.stats_text.setText("未捕获到数据包。")
            return

        duration = time.time() - self.stats['start_time']
        text = [f"捕获统计 (持续时间: {duration:.2f}秒)", "=" * 50, f"总数据包: {self.stats['total_packets']}",
                f"平均速率: {self.stats['total_packets'] / duration:.2f} 包/秒", "", "协议分布:"]

        # 协议分布
        for proto, count in self.stats['protocols'].items():
            percent = (count / self.stats['total_packets']) * 100
            text.append(f"  {proto}: {count} 包 ({percent:.2f}%)")

        # 源IP统计
        text.append("\n源IP地址统计 (TOP 5):")
        sorted_ips = sorted(self.stats['source_ips'].items(), key=lambda x: x[1], reverse=True)[:5]
        for ip, count in sorted_ips:
            percent = (count / self.stats['total_packets']) * 100
            text.append(f"  {ip}: {count} 包 ({percent:.2f}%)")

        # 端口统计
        text.append("\n端口统计 (TOP 5):")
        sorted_ports = sorted(self.stats['ports'].items(), key=lambda x: x[1], reverse=True)[:5]
        for port, count in sorted_ports:
            percent = (count / self.stats['total_packets']) * 100
            text.append(f"  端口 {port}: {count} 包 ({percent:.2f}%)")

        self.stats_text.setText("\n".join(text))

    def update_plot(self):
        """更新流量图表"""
        if not self.stats['protocols']:
            return
        self.plot_canvas.figure.clear()
        ax = self.plot_canvas.figure.add_subplot(111)
        protocols = list(self.stats['protocols'].keys())
        counts = list(self.stats['protocols'].values())
        protocols_x = protocols  # x轴协议类型用英文
        bars = ax.bar(protocols_x, counts, color=['#1f77b4', '#ff7f0e', '#2ca02c', '#d62728', '#9467bd'])
        # 添加数值标签
        for bar in bars:
            height = bar.get_height()
            ax.annotate(f'{height}',
                        xy=(bar.get_x() + bar.get_width() / 2, height),
                        xytext=(0, 3),  # 3 points vertical offset
                        textcoords="offset points",
                        ha='center', va='bottom',
                        fontsize=10)
        ax.set_title('协议分布', fontsize=14)
        ax.set_xlabel('协议类型', fontsize=12)
        ax.set_ylabel('数据包数量', fontsize=12)
        # 设置x轴标签字体防止乱码（英文也保留字体设置以防混用）
        for label in ax.get_xticklabels():
            label.set_fontname('SimHei')
        for label in ax.get_yticklabels():
            label.set_fontname('SimHei')
        # 刷新画布
        self.plot_canvas.draw()

    def add_anomaly(self, message):
        """添加异常检测消息"""
        self.anomalies.append(message)
        timestamp = datetime.now().strftime('%H:%M:%S')
        self.anomaly_list.append(f"[{timestamp}] {message}")
        self.anomaly_list.moveCursor(QTextCursor.End)

    def save_capture(self):
        """保存捕获的数据包到文件"""
        if not self.captured_packets:
            QMessageBox.warning(self, "警告", "没有数据包可保存")
            return

        filename, _ = QFileDialog.getSaveFileName(
            self, "保存捕获文件", "", "PCAP Files (*.pcap);;All Files (*)"
        )

        if filename:
            if not filename.endswith(".pcap"):
                filename += ".pcap"
            try:
                wrpcap(filename, self.captured_packets)
                self.status_bar.showMessage(f"已保存 {len(self.captured_packets)} 个数据包到 {filename}")
            except Exception as e:
                QMessageBox.critical(self, "错误", f"保存失败: {str(e)}")

    def open_and_edit_capture(self):
        """打开PCAP文件并启动编辑器"""
        # 打开文件对话框选择PCAP文件
        filename, _ = QFileDialog.getOpenFileName(
            self, "打开PCAP文件", "", "PCAP Files (*.pcap *.pcapng);;All Files (*.*)"
        )

        if filename:
            try:
                # 检查PCAP编辑器脚本是否存在
                pcap_editor_script = "pcap_editor_gui.py"
                if not os.path.exists(pcap_editor_script):
                    QMessageBox.warning(self, "警告", f"找不到PCAP编辑器脚本: {pcap_editor_script}")
                    return

                # 保存当前文件路径，用于后续加载
                self.edited_file_path = filename

                # 启动PCAP编辑器并传递选中的文件
                self.pcap_editor_process = subprocess.Popen(
                    [sys.executable, pcap_editor_script, filename],
                    stdout=subprocess.PIPE,
                    stderr=subprocess.PIPE,
                    universal_newlines=True
                )

                # 更新状态
                self.is_awaiting_editor = True
                self.status_bar.showMessage(f"已启动PCAP编辑器处理: {filename}，编辑完成后将自动加载")

                # 可选：最小化当前窗口，聚焦到PCAP编辑器
                self.showMinimized()

            except Exception as e:
                QMessageBox.critical(self, "错误", f"启动PCAP编辑器失败: {str(e)}")

    def monitor_editor_process(self):
        """监控PCAP编辑器进程状态"""
        while True:
            time.sleep(1)  # 每秒检查一次
            if self.is_awaiting_editor and self.pcap_editor_process:
                # 检查进程是否已退出
                if self.pcap_editor_process.poll() is not None:
                    self.is_awaiting_editor = False
                    self.pcap_editor_process = None

                    # 检查文件是否存在且已修改
                    if self.edited_file_path and os.path.exists(self.edited_file_path):
                        try:
                            # 加载编辑后的文件
                            self.captured_packets = rdpcap(self.edited_file_path)
                            self.packet_table.setRowCount(0)

                            # 添加所有数据包到表格
                            for i, packet in enumerate(self.captured_packets):
                                self.add_packet(packet)

                            # 分析加载的数据包
                            self.analyze_loaded_packets()

                            self.status_bar.showMessage(f"已加载编辑后的PCAP文件: {self.edited_file_path}")
                            QMessageBox.information(self, "编辑完成",
                                                    f"已加载编辑后的PCAP文件:\n{self.edited_file_path}")

                        except Exception as e:
                            self.status_bar.showMessage(f"加载编辑后的文件失败: {str(e)}")
                            QMessageBox.warning(self, "加载失败", f"加载编辑后的PCAP文件失败:\n{str(e)}")

                    self.edited_file_path = None

    def analyze_loaded_packets(self):
        """分析从文件加载的数据包"""
        self.stats = {
            'start_time': time.time(),
            'total_packets': len(self.captured_packets),
            'protocols': defaultdict(int),
            'source_ips': defaultdict(int),
            'dest_ips': defaultdict(int),
            'ports': defaultdict(int),
            'arp_requests': 0,
            'arp_replies': 0,
            'syn_packets': 0
        }
        self.anomalies = []

        for packet in self.captured_packets:
            # 解析协议
            if packet.haslayer(IP):
                src_ip = packet[IP].src
                dst_ip = packet[IP].dst
                self.stats['source_ips'][src_ip] += 1
                self.stats['dest_ips'][dst_ip] += 1

                if packet.haslayer(TCP):
                    self.stats['protocols']['TCP'] += 1
                    sport = packet[TCP].sport
                    dport = packet[TCP].dport
                    self.stats['ports'][sport] += 1
                    self.stats['ports'][dport] += 1

                    # 检测SYN扫描
                    if packet[TCP].flags == 'S':
                        self.stats['syn_packets'] += 1
                        if self.stats['syn_packets'] > 10 and self.stats['total_packets'] < 50:
                            self.anomalies.append(f"检测到可能的SYN扫描: {src_ip} -> {dst_ip}:{dport}")

                elif packet.haslayer(UDP):
                    self.stats['protocols']['UDP'] += 1
                    sport = packet[UDP].sport
                    dport = packet[UDP].dport
                    self.stats['ports'][sport] += 1
                    self.stats['ports'][dport] += 1

                elif packet.haslayer(ICMP):
                    self.stats['protocols']['ICMP'] += 1

            # ARP数据包
            elif packet.haslayer(ARP):
                self.stats['protocols']['ARP'] += 1
                if packet[ARP].op == 1:  # ARP请求
                    self.stats['arp_requests'] += 1
                elif packet[ARP].op == 2:  # ARP响应
                    self.stats['arp_replies'] += 1

                # 检测ARP欺骗
                if self.stats['arp_replies'] > 5 and self.stats['arp_requests'] == 0:
                    self.anomalies.append(f"检测到可能的ARP欺骗: {packet[ARP].psrc} -> {packet[ARP].hwsrc}")

        # 更新显示
        self.update_stats_display()
        self.update_plot()

        # 显示所有异常
        if self.anomalies:
            self.anomaly_list.clear()
            for anomaly in set(self.anomalies):
                self.anomaly_list.append(f"[已加载] {anomaly}")


    def closeEvent(self, event):
        """关闭窗口时的处理"""
        # 终止PCAP编辑器进程（如果正在运行）
        if self.pcap_editor_process and self.pcap_editor_process.poll() is None:
            try:
                self.pcap_editor_process.terminate()
                self.pcap_editor_process.wait(2)
            except:
                self.pcap_editor_process.kill()

        if self.capture_thread and self.capture_thread.isRunning():
            reply = QMessageBox.question(
                self, "确认关闭",
                "捕获仍在运行中，确定要退出吗?",
                QMessageBox.Yes | QMessageBox.No,
                QMessageBox.No
            )

            if reply == QMessageBox.Yes:
                self.capture_thread.stop()
                self.capture_thread.wait(2000)  # 等待2秒
                event.accept()
            else:
                event.ignore()
        else:
            event.accept()


if __name__ == "__main__":
    # 创建应用
    app = QApplication(sys.argv)
    app.setStyle("Fusion")
    # 创建主窗口
    window = NetworkSnifferGUI()
    window.show()
    sys.exit(app.exec_())