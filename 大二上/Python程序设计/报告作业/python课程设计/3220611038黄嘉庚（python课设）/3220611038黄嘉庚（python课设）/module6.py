import tkinter as tk
import requests
from bs4 import BeautifulSoup
import os
import re
from tkinter import font
from tkinter import messagebox

# 创建主窗口
window = tk.Tk()
window.title('欢迎访问您的爬取图片程序')
window.geometry("1000x800+400+80")

# 创建一个 Listbox显示输出的图片信息
custom_font = font.Font(size=12)
listbox = tk.Listbox(window, selectmode=tk.SINGLE,width=50,height=28, font=custom_font)
listbox.pack()
listbox.place(x=440,y=300)

# 创建一个 Listbox显示提示信息，提高用户使用耐心
custom_font = font.Font(size=12)
listbox1 = tk.Listbox(window, selectmode=tk.SINGLE,width=50,height=15, font=custom_font)
listbox1.pack()
listbox1.place(x=20,y=500)

def download_image(url, save_path):   #下载图片到文件夹下
    response = requests.get(url)
    with open(save_path, 'wb') as f:
        f.write(response.content)

def crawl_images(url, save_dir):  #爬起＋命名
    if not os.path.exists(save_dir):  #如果不存在文件夹先创建
        os.makedirs(save_dir)
    picture=0
    response = requests.get(url)        #爬取image信息
    soup = BeautifulSoup(response.text, 'html.parser')


    img_tags = soup.find_all('img')
    print(img_tags)
    listbox.delete(0, tk.END)
    for img_tag in img_tags:  # 遍历所有的img标签，获取每个标签的src属性，即图片的URL
        filename=f"{picture}"+'.jpg'  #文件名
        picture = picture+1
        img_url = img_tag.get('src')
        print(img_url)
     #如果图片的URL不是以'http'开头，说明可能是相对路径，需要将其与网页的URL拼接起来，得到完整的图片URL。
        if not img_url.startswith('http'):
            img_url = url + img_url

        if img_url:
            image_rep=requests.get(img_url)
            image=image_rep.content
            with open(os.path.join(save_dir, filename),"wb+") as f:
                f.write(image)
            print('第{}张图片保存完毕！'.format(img_tags.index(img_tag)))
            #listbox.insert(tk.END, filename)  #????如何改成一个一个蹦
        listbox.insert(tk.END, filename)  #????如何改成一个一个蹦
        print(filename)

def paqu(url,save_dir):
    headers  =  {

        "User-Agent":"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/109.0.0.0 Safari/537.36 SLBrowser/9.0.0.10191 SLBChan/105"
   }
    html_list=[]
    for j in url:    #爬取的以续写的格式写入文本
        try:
            response = requests.get(j,headers=headers)
            html_list.append(response.text)
            with open('html1.txt', 'a',encoding='utf-8') as f:
                # 以写入模式打开文件 file1.txt，使用 with 语句可以自动关闭文件
                f.write(str(html_list)+"\n")  # 将每个元素写入文件并换行
            save_dir1 = save_dir  # 图片保存的文件夹名称
            crawl_images(j, save_dir1)
            messagebox.showinfo("结束", "本次使用结束！")
        except IOError:
            print("解析失败")
            messagebox.showerror("Error","没有输入网址或该网址不允许爬取！！")

def function():
    url = entry.get()    #可输入多个网址  以逗号分隔开  需要修改
    print(url)
    url=''.join(url)
    url = re.split(r'[,，]', url)
    if len(url):
        print("开始爬取图片")
    else:
        messagebox.showerror("Error","请输入网址！！")
    #获取输入的文件夹名称
    save_dir=entry1.get()
    if save_dir:
        print("开始爬取图片")
        listbox1.insert(tk.END, "正在工作中，请耐心等待……")
    else:
        messagebox.showerror("Error","请输入你想存到的文件夹名！！")

    paqu(url,save_dir)
    listbox1.insert(tk.END, "已结束进程。")

# 创建Label并将背景图片设置为背景
image = tk.PhotoImage(file="1111.png")
background_label = tk.Label(window, image=image)
#background_label.config(width=200, height=20)
background_label.place(x=10, y=250, width=80, height=50)
background_label.pack()

label = tk.Label(window, text="请输入网址",font=('幼圆',20)).place(x=20,y=195)  #输入网址提示信息
entry = tk.Entry(window,width=50,font=("Arial", 14))  #输入的文本框
entry.place(x=185,y=200)

label = tk.Label(window, text="请输入文件夹名",font=('幼圆',20)).place(x=20,y=395)  #输入网址提示信息
entry1 = tk.Entry(window,width=10,font=("Arial", 14))  #输入的文本框
entry1.place(x=230,y=400)

button1 = tk.Button(window, text="爬取图片", command=function,background='white',     # 背景色
       foreground='black',      # 前景色
       width=15,font=('幼圆',15)).place(x=450,y=250)

button2=tk.Button(text='退出',
       background='white',     # 背景色
       foreground='black',      # 前景色
       width=10,font=('幼圆',15),     #字体  大小
       command=lambda:window.quit()).place(x=650,y=250)
# 运行主循环
window.mainloop()
