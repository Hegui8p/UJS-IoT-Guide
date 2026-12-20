import webbrowser
import cv2
import datetime
import time
import threading
import hashlib
from flask import Flask, request
from notice_03 import WxTools
from demo06_settings import app_id, app_secret
import xml.etree.ElementTree as ET
from flask import render_template, make_response

app = Flask(__name__)

# 摄像头和运动检测相关变量
camera = cv2.VideoCapture(0)
background = None
es = cv2.getStructuringElement(cv2.MORPH_ELLIPSE, (5, 4))
is_send_msg = False

# 微信工具实例
wx_tools = WxTools(app_id, app_secret)


def motion_detection():
    global background, is_send_msg

    # 等待几秒钟以便摄像头稳定
    time.sleep(3)

    while True:
        # 读取摄像头帧
        grabbed, frame = camera.read()
        if not grabbed:
            continue

            # 转换为灰度图像并进行高斯模糊
        gray_frame = cv2.cvtColor(frame, cv2.COLOR_BGR2GRAY)
        gray_frame = cv2.GaussianBlur(gray_frame, (25, 25), 3)

        if background is None:
            background = gray_frame
            continue

            # 计算当前帧与背景的绝对差
        diff = cv2.absdiff(background, gray_frame)
        diff = cv2.threshold(diff, 30, 255, cv2.THRESH_BINARY)[1]
        diff = cv2.dilate(diff, es, iterations=3)

        # 查找轮廓
        contours, _ = cv2.findContours(diff.copy(), cv2.RETR_EXTERNAL, cv2.CHAIN_APPROX_SIMPLE)
        is_detected = False
        for c in contours:
            if cv2.contourArea(c) < 5000:
                continue
            (x, y, w, h) = cv2.boundingRect(c)
            cv2.rectangle(frame, (x, y), (x + w, y + h), (0, 255, 0), 2)
            is_detected = True
            if not is_send_msg:
                is_send_msg = True
                wx_tools.send_wx_customer_msg('ooN_p66urpVcctx9aQh5WSKrmBRQ', '有人闯入了你的家，请留意')

        show_text = "Motion: Detected" if is_detected else "Motion: Undetected"
        show_color = (0, 0, 255) if is_detected else (0, 255, 0)

        cv2.putText(frame, show_text, (10, 20), cv2.FONT_HERSHEY_SIMPLEX, 0.5, show_color, 2)
        cv2.putText(frame, datetime.datetime.now().strftime("%A %d %B %Y %I:%M:%S%p"),
                    (10, frame.shape[0] - 10), cv2.FONT_HERSHEY_SIMPLEX, 0.35, show_color, 1)

        cv2.imshow('video', frame)
        cv2.imshow('diff', diff)

        key = cv2.waitKey(1) & 0xFF
        if key == ord('q'):
            break

    camera.release()
    cv2.destroyAllWindows()


@app.route('/hello', methods=['GET'])
def hello():
    return render_template('hello.html')
    # return "hello"

@app.route('/time', methods=['GET'])
def timee():
    return render_template('time.html')
    # return "hello"

@app.route('/tree', methods=['GET'])
def tree():
    return render_template('tree.html')
    # return "hello"


@app.route('/chou', methods=['GET'])
def chou():
    return render_template('chou.html')


@app.route('/', methods=['GET'])
def check():
    signature = request.args.get('signature')
    timestamp = request.args.get('timestamp')
    nonce = request.args.get('nonce')
    echostr = request.args.get('echostr')

    # 1) Token
    token = "hjg"

    # 2) 创建列表并排序
    lst = [token, timestamp, nonce]
    lst.sort()

    # 3) 将排序后的列表连接成一个字符串
    string_to_hash = ''.join(lst)

    # 4) SHA1 哈希
    sha1_hash = hashlib.sha1(string_to_hash.encode('utf-8')).hexdigest()

    # 5) 比较哈希值与签名
    if signature and signature == sha1_hash:
        return echostr
    return ""


@app.route('/', methods=['POST'])
def receive_message():
    # 读取传入的消息
    data = request.data.decode('utf-8')  # 解码为字符串
    print("Received data:", data)  # 打印接收到的消息

    # 解析 XML
    root = ET.fromstring(data)

    # 提取 Content 标签的内容
    content = root.find('Content').text.strip()  # 去掉前后空格
    print("Extracted content:", content)  # 打印提取的内容

    # 检查 Content 是否为 '报警'
    if content == '报警':
        webbrowser.open('fire.html')
        wx_tools.send_wx_customer_msg('ooN_p66urpVcctx9aQh5WSKrmBRQ', '已完成操作指令')
        return render_template('fire.html')  # 渲染 fire.html 模板

    return make_response("No action taken", 200)  # 返回默认响应


if __name__ == '__main__':
    # 启动运动检测线程
    detection_thread = threading.Thread(target=motion_detection)
    detection_thread.start()

    # 启动 Flask 应用
    app.run(host='0.0.0.0', port=8080)
