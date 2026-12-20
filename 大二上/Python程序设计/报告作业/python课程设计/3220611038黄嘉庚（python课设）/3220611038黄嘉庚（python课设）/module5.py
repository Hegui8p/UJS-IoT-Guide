#模块5：利用自选的GUI库，设计一个图形用户界面，功能自定，
# 至少要能让用输入网站地址，点击爬取，并显示数据分析结果。
import sqlite3
import tkinter as tk
from tkinter import messagebox
import module1
import module2
import module3
import module4

def register():
    username = entry_username.get()  #读取账户
    password = entry_password.get()   #读取密码
    conn = sqlite3.connect('users.db')  #连接到数据库
    c = conn.cursor()
    if not username or not password:   #必须输入东西才行
        messagebox.showerror("错误", "用户名和密码不能为空！")
        return

    try:
        c.execute("INSERT INTO users (username, password) VALUES (?, ?)", (username, password))
        conn.commit()  #向数据库插入新账号
        messagebox.showinfo("成功", "注册成功！")
    except sqlite3.IntegrityError:
        messagebox.showerror("错误", "用户名已存在！")
    conn.close()

def login():
    username = entry_username.get()
    password = entry_password.get()

    conn = sqlite3.connect('users.db')
    c = conn.cursor()  #连接数据库
    # c.execute()接受两个参数：SQL语句，元组
    # c.fetchone()是一个用于获取查询结果的方法，它会返回查询结果的第一行。如果查询结果为空，则返回None。
    c.execute("SELECT password FROM users WHERE username=?", (username,))
    # 它从"users"表中选择"password"列的值，条件是"username"列的值等于给定的用户名
    # result变量将存储查询结果的第一行，即与给定用户名匹配的密码。
    result = c.fetchone()
    if result is None:
        tk.messagebox.showerror("错误", "用户名不存在！")
    elif result[0] == password:
        tk.messagebox.showinfo("成功", "登录成功！")
        window.destroy()
        import another_window
    else:
        tk.messagebox.showerror("错误", "密码错误！")
    conn.close()

# 创建主窗口
window = tk.Tk()
window.title('欢迎访问您的爬虫程序')
window.geometry("800x400+400+180")    #+400 +180 是显示在屏幕上移动的位置

# 创建标签和输入框
label_username = tk.Label(window, text="用户名：",font=('幼圆',25))
label_username.place(x=160,y=80)

entry_username = tk.Entry(window,width=27,font=('幼圆',20))
entry_username.place(x=280,y=88)

label_password = tk.Label(window, text="密码：",font=('幼圆',25))
label_password.place(x=160,y=150)

entry_password = tk.Entry(window, show="*",width=27,font=('幼圆',20))
entry_password.place(x=280,y=150)

# 创建登录按钮
button_login = tk.Button(window, text="登录", background='white',   # 背景色
        foreground='black',width=15,    # 前景色
        font=('幼圆',20), command=login)
button_login.place(x=150,y=250)


button_register = tk.Button(window, text="注册", command=register,background='white',     # 背景色
       foreground='black',      # 前景色
       width=15,font=('幼圆',20)  )
button_register.place(x=450,y=250)

label_username = tk.Label(window, text="公用账号密码为：admin，123456",font=('幼圆',15))
label_username.place(x=240,y=330)
# 运行主循环
window.mainloop()

