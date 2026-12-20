import time
import base64
print("ok")
import logging
import threading
import tkinter as tk
from tkinter import font
from PIL import Image, ImageTk   #设计图片大小
from collections import Counter
from scipy.stats import poisson
import numpy as np
import matplotlib.pyplot as plt
from scipy import stats
from scipy.stats import norm
import json

#打开日志功能
__log_format = '%(asctime)s-%(process)d-%(thread)d - %(name)s:%(module)s:%(funcName)s - %(levelname)s - %(message)s'
logging.basicConfig(format=__log_format)
from linkkit import linkkit
#配置阿里云信息
lk = linkkit.LinkKit(
host_name="cn-shanghai",
product_key="k0qtqhfaxC0", # 替换为对应设备的ProductKey
device_name="send", # 替换为对应设备的DeviceName
device_secret="5aeaba70ff5cf61ed6a8a9cd92560be7", # 替换为对应设备的DeviceSecret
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
    #动态创建用户
    if rc == 0:
        global device_secret
        print("dynamic register device success, rc:%d, value:%s" % (rc, value))
        device_secret = value
    else:
        print("dynamic register device fail,rc:%d, value:%s" % (rc, value))
lk.enable_logger(logging.DEBUG)
lk.on_device_dynamic_register = on_device_dynamic_register
lk.connect_async()
time.sleep(5)

def bosong(image_path):
    #发送端发送图片  参数由用户输入 如：均匀分布图.png
    global json_data_bosong
    # image_path = "泊松分布图.png"  # 替换为你的图片路径
    #对图片编码为 JSON格式
    with open(image_path, "rb") as image_file:
        base64_str = base64.b64encode(image_file.read()).decode('utf-8')
    json_data_bosong = json.dumps({"image": base64_str})
    print(json_data_bosong)


def send_data_thread_function():
    #发送数据的函数，不需要参数
    while True:
       #  lk.publish_topic(
       # "/k0qts748G2u/Sender/user/update", '{"data":"hello world, I am Sender!"}'
       #  ) # 发送一条语句测试连接状态
        try:     #尝试发图片，没有路径捕获异常，防止程序崩溃
            image_path =entry10.get()
            bosong(image_path)
            lk.publish_topic(
            "/k0qtqhfaxC0/send/user/update", f"{json_data_bosong}"
            )
        except Exception as e:
            print(f"捕获到异常: {e}")

        try:   #尝试发数据，没有路径捕获异常，防止程序崩溃
            lk.publish_topic(
            "/k0qtqhfaxC0/send/user/update", f"{json_data}"
            ) # 发送一条语句测试连接状态
        except Exception as e:
            print(f"捕获到异常: {e}")
        time.sleep(5)

#使用多线程，让发送数据和GUI同时进行，否则GUI会阻塞程序发送
send_data_thread = threading.Thread(target=send_data_thread_function)
send_data_thread.start()


# 创建主界面
root = tk.Tk()
root.title("send界面")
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

# 标签和输入框
label1 = tk.Label(root, text="随机分布参数输入:",font=('幼圆',15),anchor="center")
label1.place(x=50, y=80+20+15)


label2 = tk.Label(root, text="上界",font=custom_font,bg="pink",)
label2.place(x=50, y=120+20+15)
entry2 = tk.Entry(root,width=10)
entry2.place(x=85, y=120+20+15)

label3 = tk.Label(root, text="下界",font=custom_font,bg="pink")
label3.place(x=50, y=160+20+15)
entry3 = tk.Entry(root,width=10)
entry3.place(x=85, y=160+20+15)

# 创建八分之1到8分之二部分的标签和输入框
label4 = tk.Label(root, text="正态分布参数输入：",font=('幼圆',15),anchor="center")
label4.place(x=50, y=250)


label5 = tk.Label(root, text="均值μ",font=custom_font,bg="pink",)
label5.place(x=50, y=300)
entry5 = tk.Entry(root,width=10)
entry5.place(x=150, y=300)

label6 = tk.Label(root, text="标准差σ",font=custom_font,bg="pink",)
label6.place(x=50, y=350)
entry6 = tk.Entry(root,width=10)
entry6.place(x=150, y=350)

# 创建1/2部分的标签和输入框
label7 = tk.Label(root, text="泊松分布参数输入：",font=('幼圆',15),anchor="center")
label7.place(x=50, y=400)


label8 = tk.Label(root, text="均值&方差λ",font=custom_font,bg="pink",)
label8.place(x=50, y=450)
entry8 = tk.Entry(root,width=10)
entry8.place(x=150, y=450)

label9 = tk.Label(root, text="输入数据：",font=('幼圆',15),anchor="center",bg="pink")
label9.place(x=300, y=80+30+5)
text_input = tk.Text(root, width=40, height=20)
text_input.place(x=300, y=140)

def random():
    #该函数可以生成均匀分布图，参数由用户输入，或者默认参数
     # 设置中文字体为楷体，如果找不到楷体则使用黑体
    plt.rcParams['font.sans-serif'] = ['Kaiti', 'SimHei']
    # 正常显示负号
    plt.rcParams['axes.unicode_minus'] = False
    # :param a: 均匀分布的下界
    # :param b: 均匀分布的上界
    # 设置中文字体为楷体，如果找不到楷体则使用黑体
    a = entry2.get()
    b= entry3.get()
    if len(a):
        a=int(a)
    else:
        a=5
    if len(b):
        b=int(b)
    else:
         b=15
    n = 100000
    # 生成均匀分布样本
    sample = np.random.uniform(a, b, n)

    # 绘制直方图
    plt.hist(sample, bins=50, density=True, alpha=.25)

    # 绘制真实曲线
    x = np.linspace(a, b, 1000)
    y = stats.uniform.pdf(x, loc=a, scale=b-a)
    plt.plot(x, y)

    # 图例
    plt.text(x=9.5, y=.1, s="样本", alpha=.75, weight="bold", color="#008fd5")
    plt.text(x=7, y=.2, s="真实分布", rotation=55, alpha=.75, weight="bold", color="#fc4f30")

    # 刻度
    plt.tick_params(axis='both', which='major', labelsize=18)
    plt.axhline(y=0, color='black', linewidth=1.3, alpha=.7)
    plt.xlabel("随机变量",fontdict={'fontsize': 20, 'fontweight': 'bold'})
    plt.ylabel("概率密度",fontdict={'fontsize': 20, 'fontweight': 'bold'})
    # 标题
    plt.text(x=0, y=0.3, s="均匀分布",
             fontsize=26, weight='bold', alpha=.75)
    plt.title('均匀分布', loc="left", fontdict={'fontsize': 20, 'fontweight': 'demibold'}, bbox=dict(facecolor='red', alpha=0.5))
    plt.savefig("均匀分布图.png")


def zhengtai():
    #该函数可以生成正态分布图，参数由用户输入，或者默认参数
     # 设置中文字体为楷体，如果找不到楷体则使用黑体
    plt.rcParams['font.sans-serif'] = ['Kaiti', 'SimHei']
    # 正常显示负号
    plt.rcParams['axes.unicode_minus'] = False
    plt.rcParams['font.family'] = ['sans-serif']
    plt.rcParams['font.sans-serif'] = ['SimHei']
    # 计算部分
    # 真实参数
    a = entry5.get()
    b= entry6.get()
    if len(a):
        mu_real=int(a)
    else:
        mu_real=10
    if len(b):
        sigma_real=int(b)
    else:
         sigma_real=2


    # 生成样本
    np.random.seed(42)
    sample = stats.norm.rvs(loc=mu_real, scale=sigma_real, size=1000)

    # # 估计参数
    # mu_est = np.mean(sample)
    # sigma_est = np.std(sample)
    # print("估计的MU: {}\n估计的SIGMA: {}".format(mu_est, sigma_est))

    # 绘图部分
    # 样本分布
    plt.hist(sample, bins=50, density=True, alpha=.25)
    # 真实曲线
    plt.plot(np.linspace(2, 18, 1000), norm.pdf(np.linspace(2, 18, 1000), loc=mu_real, scale=sigma_real))
    # # 估计曲线
    # plt.plot(np.linspace(2, 18, 1000), norm.pdf(np.linspace(2, 18, 1000), loc=mu_est, scale=sigma_est))

    # 图例
    plt.text(x=9.5, y=.1, s="样本", alpha=.75, weight="bold", color="#008fd5")
    plt.text(x=7, y=.2, s="真实分布", rotation=55, alpha=.75, weight="bold", color="#fc4f30")
    # plt.text(x=5, y=.12, s="估计分布", rotation=55, alpha=.75, weight="bold", color="#e5ae38")

    # 刻度
    plt.tick_params(axis='both', which='major', labelsize=18)
    plt.axhline(y=0, color='black', linewidth=1.3, alpha=.7)

    # 标题
    plt.text(x=0, y=0.3, s="正态分布",
             fontsize=26, weight='bold', alpha=.75)
    plt.title('正态分布', loc="left", fontdict={'fontsize': 20, 'fontweight': 'demibold'}, bbox=dict(facecolor='red', alpha=0.5))
    plt.xlabel("随机变量",fontdict={'fontsize': 20, 'fontweight': 'bold'})
    plt.ylabel("概率密度",fontdict={'fontsize': 20, 'fontweight': 'bold'})
    plt.savefig("正态分布图.png")

def bosong1():
    #该函数可以生成泊松分布图，参数由用户输入，或者默认参数
    # 设置中文字体为楷体，如果找不到楷体则使用黑体
    plt.rcParams['font.sans-serif'] = ['Kaiti', 'SimHei']
    # 正常显示负号
    plt.rcParams['axes.unicode_minus'] = False

    plt.rcParams['font.family'] = ['sans-serif']
    plt.rcParams['font.sans-serif'] = ['SimHei']
    ##### 计算 #####
    # 声明真实参数
    b= entry8.get()
    if len(b):
        lambda_real=int(b)
    else:
        lambda_real=7
    lambda_real = 7

    # 生成样本
    np.random.seed(42)
    sample = poisson.rvs(mu=lambda_real, size=1000)

    # # 估计参数
    # lambda_est = np.mean(sample)
    # print("估计的LAMBDA: {}".format(lambda_est))

    ##### 绘图 #####
    # 样本分布
    cnt = Counter(sample)
    _, values = zip(*sorted(cnt.items()))
    plt.bar(range(len(values)), values/np.sum(values), alpha=0.25)

    # 真实曲线
    plt.plot(range(18), poisson.pmf(k=range(18), mu=lambda_real), color="#fc4f30")

    # # 估计曲线
    # plt.plot(range(18), poisson.pmf(k=range(18), mu=lambda_est), color="#e5ae38")

    # 图例
    plt.text(x=6, y=.06, s="样本", alpha=.75, weight="bold", color="#008fd5")
    plt.text(x=3.5, y=.14, s="真实分布", rotation=60, alpha=.75, weight="bold", color="#fc4f30")
    # plt.text(x=1, y=.08, s="估计分布", rotation=60, alpha=.75, weight="bold", color="#e5ae38")
    plt.title('泊松分布', loc="left", fontdict={'fontsize': 20, 'fontweight': 'demibold'}, bbox=dict(facecolor='red', alpha=0.5))
    # 刻度
    plt.xticks(range(17)[::2])
    plt.tick_params(axis='both', which='major', labelsize=18)
    plt.axhline(y=0.0009, color='black', linewidth=1.3, alpha=.7)
    plt.xlabel("随机变量",fontdict={'fontsize': 20, 'fontweight': 'bold'})
    plt.ylabel("概率密度",fontdict={'fontsize': 20, 'fontweight': 'bold'})
    # 标题、副标题和页脚
    plt.text(x=-2.5, y=0.19, s="泊松分布 - 参数估计",
             fontsize=26, weight='bold', alpha=.75)
    plt.savefig("泊松分布图.png")

def send_data():
    #该函数对发送的数据进行 JSON格式的字符转换
    global  json_data
    print("发数据")
    data=text_input.get("1.0", "end-1c")
    print(data)
    json_data = json.dumps({"key": data})
    print(json_data)

def send_pic():
    print("发图片")

def make_pic():
    print("生成图片")
    fig1 =plt.figure(figsize=(14, 10), dpi=80)
    random()
    fig2 =plt.figure(figsize=(14, 10), dpi=80)
    zhengtai()
    fig3 =plt.figure(figsize=(14, 10), dpi=80)
    bosong1()
    # 显示图片
    plt.show()
# 创建按钮
button1 = tk.Button(root, text="发送数据",  background='white',     # 背景色
       foreground='black',      # 前景色
       width=10,font=('幼圆',15),     #字体  大小
       command=send_data)
button1.place(x=10, y=650)

button2 = tk.Button(root, text="发送图片",background='white',     # 背景色
       foreground='black',      # 前景色
       width=10,font=('幼圆',15),command=send_pic)
button2.place(x=10+50+50+10+5, y=650)

button3 = tk.Button(root, text="发送音频",background='white',     # 背景色
       foreground='black',      # 前景色
       width=10,font=('幼圆',15),)
button3.place(x=10+100+50+20+60, y=650)

button2 = tk.Button(root, text="生成图片",background='white',     # 背景色
       foreground='black',      # 前景色
       width=10,font=('幼圆',15),command=make_pic)
button2.place(x=10+150+50+30+120, y=650)

# 创建1/2部分的标签和输入框
labe19 = tk.Label(root, text="时间参数输入：",font=('幼圆',15),anchor="center")
labe19.place(x=50, y=500)
# 创建下2/7部分的标签和输入框
label9 = tk.Label(root, text="录音时间",bg="pink")
label9.place(x=50, y=550)

entry9 =  tk.Entry(root,width=10)
entry9.place(x=150, y=550)
labe20 = tk.Label(root, text="秒")
labe20.place(x=250, y=550)

#写入图片路径的
labe20 = tk.Label(root, text="图片路径输入：",font=('幼圆',15),anchor="center")
labe20.place(x=350, y=500)
entry10 =  tk.Entry(root,width=20)
entry10.place(x=350, y=550)

button4 = tk.Button(root, text="录音",background='white',     # 背景色
       foreground='black',      # 前景色
       width=10,font=('幼圆',15),)
button4.place(x=100, y=500+50+50)

root.mainloop()

