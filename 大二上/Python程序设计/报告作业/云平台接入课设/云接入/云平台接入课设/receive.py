import time
from io import BytesIO
import matplotlib.image as mpimg
import base64
import threading
import tkinter as tk
import queue
from tkinter import font
from PIL import Image, ImageTk   #设计图片大小
import matplotlib.pyplot as plt
import json
from linkkit import linkkit
print("ok")
import logging
#开启日志
__log_format = '%(asctime)s-%(process)d-%(thread)d - %(name)s:%(module)s:%(funcName)s - %(levelname)s - %(message)s'
logging.basicConfig(format=__log_format)


#配置阿里云的基本信息
lk = linkkit.LinkKit(
host_name="cn-shanghai",
product_key="k0qtqhfaxC0", # 替换为对应设备的ProductKey
device_name="receive", # 替换为对应设备的DeviceName
device_secret="6b69bf441c4649afc98d3e7c6ad09b7c", # 替换为对应设备的DeviceSecret
)

lk.enable_logger(logging.DEBUG)
lk.config_mqtt(
endpoint="a1wLGl9jRsX.iot-as-mqtt.cn-shanghai.aliyuncs.com" # 按照以下格式填写:{product_key}
)

lk.config_mqtt(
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

def on_device_dynamic_register(rc, value, userdata):
    #函数首先检查rc是否等于0。如果等于0，表示设备动态注册成功。
    # 然后，它将全局变量device_secret设置为value的值，并打印一条消息，显示设备动态注册成功以及返回码和值。
    # 如果rc不等于0，表示设备动态注册失败，函数将打印一条消息，显示设备动态注册失败以及返回码和值。
    if rc == 0:
        global device_secret
        print("dynamic register device success, rc:%d, value:%s" % (rc, value))
        device_secret = value
    else:
        print("dynamic register device fail,rc:%d, value:%s" % (rc, value))
lk.enable_logger(logging.DEBUG)
lk.on_device_dynamic_register = on_device_dynamic_register
lk.connect_async()
time.sleep(1)


# lk.subscribe_topic("/k0qtqhfaxC0/receive/user/get", qos=1) # 订阅数据源
data_queue = queue.Queue()  #创建队列用于接收数据的存储
# 订阅数据源的函数
def subscribe_data():
    #便于使用多线程进行调用，不断地订阅数据源
    lk.subscribe_topic("/k0qtqhfaxC0/receive/user/get", qos=1)  # 订阅数据源
    while True:
        time.sleep(5)  # 这里可以根据需要调整频率
        # 在这里获取数据并放入队列
        # data = f"{value}"  # 这里替换为从数据源获取的数据
        # data_queue.put(data)

# 创建订阅数据源的线程
subscribe_thread = threading.Thread(target=subscribe_data)
subscribe_thread.daemon = True  # 设置为守护线程，以便在主程序退出时自动结束
subscribe_thread.start()

global last_value   #记录收到的数据  防止重复接收
last_value="123"

def on_topic_message(topic, payload, qos, userdata): # 当接收到数据时，会调用此函数
    print(type(payload))
    receiver_data = payload.decode('utf-8')
    print(type(receiver_data))
    parsed_data = json.loads(receiver_data)  # 解析 JSON 数据
    key = list(parsed_data.keys())[0]  #解析JOSN的 key部分
    value = parsed_data[key]      #解析JOSN的 value部分

    if key !="image":
        print(value)
        #data_queue.put(value)
        time.sleep(1)  # 模拟生成数据的耗时操作
        data_queue.put(value)   #进入队列

    try:
        bosong(receiver_data)    #如果传的是图片，调用函数解码图片。
    except IOError:         #捕获异常信息
        pass
    print("on_topic_message:" + topic + " payload:" + str(payload) + " qos:" + str(qos))
    pass

def bosong(json_data):
    #接收图片，将JSON解码为图片格式
    data = json.loads(json_data)
    base64_str = data["image"]
    image_path = "pic.jpg"  # 输出图片路径
    img_data = base64.b64decode(base64_str)
    img = Image.open(BytesIO(img_data))
    # 将图像转换为RGB模式
    img = img.convert("RGB")
    # 保存图像时指定压缩质量参数
    img.save(image_path, quality=10005)  # 95是压缩质量，可以根据需要调整
    # 保存图像
    img.save(image_path)
    # 读取图片
    img = mpimg.imread(image_path)
    # 显示图片
    plt.imshow(img)
    plt.axis('off')  # 取消坐标轴

lk.on_topic_message = on_topic_message # 注册回调函数

# 创建主界面
root = tk.Tk()
root.title("receive界面")
root.geometry("600x700")
custom_font = font.Font(family="C:/Users/Windows/fonts/STXINGKA.TTF", size=10)

#设计背景
image_path = "1111.png"
image = Image.open(image_path)
width, height = image.size
target_size = (300, 150)
scale = min(target_size[0] / width, target_size[1] / height)

# 缩放图片
new_size = (int(width * scale), int(height * scale))
image.thumbnail(new_size)
photo = ImageTk.PhotoImage(image)
label = tk.Label(root, image=photo)
label.place(x=130, y=0, width=300, height=150)  # 设置图片位置和大小


def show_pic():
    #将图片按一定比例缩放之后，展示在GUI界面上
    global photo
    # 加载图片
    image_path1= "pic.jpg"
    image = Image.open(image_path1)

        # 计算缩放比例
    width, height = image.size
    target_size = (500, 300)
    scale = min(target_size[0] / width, target_size[1] / height)

    # 缩放图片
    new_size = (int(width * scale), int(height * scale))
    image.thumbnail(new_size)

    photo = ImageTk.PhotoImage(image)
    label = tk.Label(root, image=photo)
    label.place(x=10, y=100, width=500, height=300)  # 设置图片位置和大小


label2 = tk.Label(root, text="接受数据框：",font=('幼圆',15),bg="pink",)
label2.place(x=50, y=400)


# 创建一个 Listbox
custom_font = font.Font(size=12)
listbox = tk.Listbox(root, selectmode=tk.SINGLE,width=60,height=10, font=custom_font)
listbox.pack()
listbox.place(x=30,y=200+100+70+50+30)

def insert_data():
    # 从队列中获取数据并插入到列表框中
    while True:
        data = data_queue.get()
        listbox.insert(tk.END, data)
        root.update_idletasks()  # 更新列表框
        data_queue.task_done()
# 创建一个线程来从队列中获取数据并更新界面  达到实时更新listbox的目的
insert_thread = threading.Thread(target=insert_data)
insert_thread.daemon = True  # 设置为守护线程
insert_thread.start()

button2 = tk.Button(root, text="接受图片",background='white',     # 背景色
       foreground='black',      # 前景色
       width=10,font=('幼圆',15),command=show_pic)
button2.place(x=10+50+50+10+5, y=650)

button3= tk.Button(root, text="接受数据",background='white',     # 背景色
       foreground='black',      # 前景色
       width=10,font=('幼圆',15),)
button3.place(x=10+50+50+10+5+150, y=650)

#创建单选框  创建五个变量判断是否选中
var1 = tk.IntVar()
var2 = tk.IntVar()
var3 = tk.IntVar()

checkbutton1 = tk.Checkbutton(root, text="均匀分布图", variable=var1,)
checkbutton1.pack()
checkbutton1.place(x=500,y=180)

checkbutton2 = tk.Checkbutton(root, text="正态分布图", variable=var2, )
checkbutton2.pack()
checkbutton2.place(x=500,y=180+30)

checkbutton3 = tk.Checkbutton(root, text="泊松分布图", variable=var3, )
checkbutton3.pack()
checkbutton3.place(x=500,y=180+30+30)

root.mainloop()
