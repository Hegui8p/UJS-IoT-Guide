import tkinter as tk
from PIL import Image, ImageTk   #设计图片大小
from module1 import *
from module2 import *
from module3 import *
from module4 import *
from tkinter import font
import re
from tkinter import messagebox


# 创建主窗口
window = tk.Tk()
window.title('欢迎访问您的爬虫程序')
window.geometry("1200x850+300+50")


# 创建Label并将背景图片设置为背景
image = tk.PhotoImage(file="1111.png")
background_label = tk.Label(window, image=image)
#background_label.config(width=200, height=20)
background_label.place(x=10, y=250, width=320, height=230)
background_label.pack()


label = tk.Label(window, text="请输入网址",font=('幼圆',20)).place(x=20,y=195)  #输入网址提示信息

entry = tk.Entry(window,width=80,font=("Arial", 14))  #输入的文本框
entry.place(x=185,y=200)

label = tk.Label(window, text="请输入主题",font=('幼圆',20)).place(x=20,y=230+5)  #输入theme提示信息

entry2 = tk.Entry(window,width=10,font=("Arial", 14))  #输入的文本框
entry2.place(x=185,y=235+5)

#提示如何输入多个网址信息
label = tk.Label(window, text="提示：",bg='pink',font=('幼圆',20)).place(x=660,y=250)
label = tk.Label(window, text="输入多个网址请用逗号隔开",fg='red',bg='pink',font=('幼圆',20)).place(x=730,y=250)

#创建单选框  创建五个变量判断是否选中
var1 = tk.IntVar()
var2 = tk.IntVar()
var3 = tk.IntVar()
var4 = tk.IntVar()
var5 = tk.IntVar()
checkbutton1 = tk.Checkbutton(window, text="词云图", variable=var1,)
checkbutton1.pack()
checkbutton1.place(x=1100,y=50+180)

checkbutton2 = tk.Checkbutton(window, text="饼图", variable=var2, )
checkbutton2.pack()
checkbutton2.place(x=1100,y=80+180)

checkbutton3 = tk.Checkbutton(window, text="柱状图", variable=var3, )
checkbutton3.pack()
checkbutton3.place(x=1100,y=110+180)

checkbutton4 = tk.Checkbutton(window, text="折线图", variable=var4, )
checkbutton4.pack()
checkbutton4.place(x=1100,y=140+180)

checkbutton5 = tk.Checkbutton(window, text="散点图", variable=var5,)
checkbutton5.pack()
checkbutton5.place(x=1100,y=170+180)

#单选框
var=tk.IntVar()

radio1 = tk.Radiobutton(window, text="词云图", variable=var, value=1,)
radio1.pack()
radio1.place(x=1100,y=220+180)

radio2 = tk.Radiobutton(window, text="饼图", variable=var, value=2, )
radio2.pack()
radio2.place(x=1100,y=250+180)

radio3 = tk.Radiobutton(window, text="柱状图", variable=var, value=3, )
radio3.pack()
radio3.place(x=1100,y=280+180)

radio4 = tk.Radiobutton(window, text="折线图", variable=var, value=4, )
radio4.pack()
radio4.place(x=1100,y=310+180)

radio5 = tk.Radiobutton(window, text="散点图", variable=var, value=5, )
radio5.pack()
radio5.place(x=1100,y=340+180)

def function():
   #读入URL
    url = entry.get()    #可输入多个网址  以逗号分隔开
    if len(url):
        print("开始爬取")
    else:
        messagebox.showerror("Error","请输入网址！！")
    url=''.join(url)
    url = re.split(r'[,，]', url)

    #读入数据库名称
    theme = entry2.get()
    if len(theme):
        print("开始爬取")
    else:
        theme="test1_table"
        messagebox.showinfo("Tip","您的主题已经被自动设置为test1_table。")
    theme = theme + "_table"

    #调用前4个模块的程序
    try:
        paqu(url)
        save_txt( )
        write_lines_excel()
        write_lines_sq(theme)
        init()
    except IOError:
        print("解析失败")
        messagebox.showerror("Error","想爬该网站请充值！！")
    # 向 Listbox 中添加选项
    with open('fenxi_result.txt', 'r', encoding='utf-8') as f:   #存一个  词频列表
        data = f.readlines()
    data = [line.strip() for line in data]
    listbox.delete(0, tk.END)
    for item  in data:
        listbox.insert(tk.END, item)

    # 创建第一个图形对象   复选框输出图片
    #(14, 10) 表示图形的宽度为14英寸，高度为10英寸。
    #dpi表示图形的分辨率，
    if var1.get():
        fig1 =plt.figure(figsize=(14, 10), dpi=80)
        ciyun()
        #plt.show()
    if var2.get():
        fig2 =plt.figure(figsize=(14, 10), dpi=80)
        bing()
        #plt.show()
    if var3.get():
        fig3 =plt.figure(figsize=(14, 10), dpi=80)
        zhu()
        #plt.show()
    if var4.get():
        fig4 =plt.figure(figsize=(14, 10), dpi=80)
        zhe()
        #plt.show()
    if var5.get():
        fig5 =plt.figure(figsize=(14, 10), dpi=80)
        san()
    plt.show()

    #单选框输出图片
    if var.get()==1:
        show_ci()
    elif var.get()==2:
        show_bing()
    elif var.get()==3:
        show_zhu()
    elif var.get()==4:
        show_zhe()
    elif var.get()==5:
        show_san()
    else:                 #什么都不点默认出词云图
        show_ci()
    messagebox.showinfo("结束", "本次使用结束！")

def show_ci():
    global photo
    # 加载图片
    image_path = "词云图.png"
    image = Image.open(image_path)

    # 计算缩放比例
    width, height = image.size
    target_size = (600, 400)
    scale = min(target_size[0] / width, target_size[1] / height)

    # 缩放图片
    new_size = (int(width * scale), int(height * scale))
    image.thumbnail(new_size)

    photo = ImageTk.PhotoImage(image)
    label = tk.Label(window, image=photo)
    label.place(x=10, y=250+100, width=600, height=400)  # 设置图片位置和大小

def show_bing():
    global photo
    # 加载图片
    image_path = "饼图.png"
    image = Image.open(image_path)

        # 计算缩放比例
    width, height = image.size
    target_size = (600, 400)
    scale = min(target_size[0] / width, target_size[1] / height)

    # 缩放图片
    new_size = (int(width * scale), int(height * scale))
    image.thumbnail(new_size)

    photo = ImageTk.PhotoImage(image)
    label = tk.Label(window, image=photo)
    label.place(x=10, y=250+100, width=600, height=400)  # 设置图片位置和大小

def show_zhu():
    global photo
    # 加载图片
    image_path = "柱状图.png"
    image = Image.open(image_path)

        # 计算缩放比例
    width, height = image.size
    target_size = (600, 400)
    scale = min(target_size[0] / width, target_size[1] / height)

    # 缩放图片
    new_size = (int(width * scale), int(height * scale))
    image.thumbnail(new_size)

    photo = ImageTk.PhotoImage(image)
    label = tk.Label(window, image=photo)
    label.place(x=10, y=250+100, width=600, height=400)  # 设置图片位置和大小

def show_zhe():
    global photo
    # 加载图片
    image_path = "折线图.png"
    image = Image.open(image_path)

        # 计算缩放比例
    width, height = image.size
    target_size = (600, 400)
    scale = min(target_size[0] / width, target_size[1] / height)

    # 缩放图片
    new_size = (int(width * scale), int(height * scale))
    image.thumbnail(new_size)

    photo = ImageTk.PhotoImage(image)
    label = tk.Label(window, image=photo)
    label.place(x=10, y=250+100, width=600, height=400)  # 设置图片位置和大小

def show_san():
    global photo
    # 加载图片
    image_path = "散点图.png"
    image = Image.open(image_path)

        # 计算缩放比例
    width, height = image.size
    target_size = (600, 400)
    scale = min(target_size[0] / width, target_size[1] / height)

    # 缩放图片
    new_size = (int(width * scale), int(height * scale))
    image.thumbnail(new_size)

    photo = ImageTk.PhotoImage(image)
    label = tk.Label(window, image=photo)
    label.place(x=10, y=250+100, width=600, height=400)  # 设置图片位置和大小

def fujia():
    window.destroy()
    import module6

# 创建一个 Listbox
custom_font = font.Font(size=12)
listbox = tk.Listbox(window, selectmode=tk.SINGLE,width=50,height=30, font=custom_font)
listbox.pack()
listbox.place(x=680,y=200+100)

button1 = tk.Button(window, text="爬取词频信息", command=function,background='white',     # 背景色
       foreground='black',      # 前景色
       width=15,font=('幼圆',15)).place(x=150+30,y=70+180+30)

button2=tk.Button(text='退出',
       background='white',     # 背景色
       foreground='black',      # 前景色
       width=10,font=('幼圆',15),     #字体  大小
       command=lambda:window.quit()).place(x=400+30,y=70+180+30)

button3=tk.Button(text='爬取图片',            #附加功能
       background='white',     # 背景色
       foreground='black',      # 前景色
       width=10,font=('幼圆',15),     #字体  大小
       command=fujia).place(x=1090,y=780)

# 运行主循环
window.mainloop()
