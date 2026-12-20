import time
import logging
import threading
import tkinter as tk
from linkkit import linkkit

# 配置日志格式
__log_format = '%(asctime)s - %(process)d - %(thread)d - %(name)s:%(module)s:%(funcName)s - %(levelname)s - %(message)s'
logging.basicConfig(format=__log_format)

# 配置 LinkKit
lk = linkkit.LinkKit(
    host_name="cn-shanghai",
    product_key="ifm313O5v7H",
    device_name="sender",
    device_secret="16f977fe9d89b96c1621fdc2a317c28a",
)

def on_device_dynamic_register(rc, value, userdata):
    if rc == 0:
        global device_secret
        print("dynamic register device success, rc:%d, value:%s" % (rc, value))
        device_secret = value
    else:
        print("dynamic register device fail, rc:%d, value:%s" % (rc, value))

# 配置 LinkKit MQTT
lk.enable_logger(logging.DEBUG)
lk.config_mqtt(
    endpoint="a1wLGl9jRsX.iot-as-mqtt.cn-shanghai.aliyuncs.com",
    port=8883,
    protocol="MQTTv311",
    transport="TCP",
    secure="TLS",
    keep_alive=60,
    clean_session=True,
    max_inflight_message=20,
    max_queued_message=0,
    auto_reconnect_min_sec=1,
    auto_reconnect_max_sec=60,
    cadata=None,
)
lk.on_device_dynamic_register = on_device_dynamic_register
lk.connect_async()

sending_data = False

def start_sending():
    global sending_data
    sending_data = True
    while sending_data:
        # 发送静态消息“你好”
        lk.publish_topic(
            "/ifm313O5v7H/sender/user/update", '{"data":"你好"}'
        )
        print("已发送消息: 你好")
        time.sleep(5)

def on_button_click():
    sending_thread = threading.Thread(target=start_sending)
    sending_thread.start()

# 创建图形界面
root = tk.Tk()
root.title("消息发送器")
root.geometry("300x100")

# 发送按钮
start_button = tk.Button(root, text="开始发送消息", command=on_button_click, font=('幼圆', 12))
start_button.place(x=80, y=30)

# 启动主循环
root.mainloop()

# 停止发送
sending_data = False