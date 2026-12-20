import sqlite3
import tkinter as tk
from tkinter import messagebox
import hashlib

def hash_password(password):
    # Hash the password using SHA-256 algorithm
    return hashlib.sha256(password.encode('utf-8')).hexdigest()

def register():
    username = entry_username.get()
    password = entry_password.get()
    conn = sqlite3.connect('users.db')
    c = conn.cursor()

    if not username or not password:
        messagebox.showerror("错误", "用户名和密码不能为空！")
        return

    hashed_password = hash_password(password)  # Hash the password

    try:
        c.execute("CREATE TABLE IF NOT EXISTS users (id INTEGER PRIMARY KEY, username TEXT, password TEXT)")
        c.execute("INSERT INTO users (username, password) VALUES (?, ?)", (username, hashed_password))
        conn.commit()
        messagebox.showinfo("成功", "注册成功！")
    except sqlite3.IntegrityError:
        messagebox.showerror("错误", "用户名已存在！")
    conn.close()

def login():
    username = entry_username.get()
    password = entry_password.get()

    conn = sqlite3.connect('users.db')
    c = conn.cursor()

    c.execute("SELECT password FROM users WHERE username=?", (username,))
    result = c.fetchone()
    if result is None:
        tk.messagebox.showerror("错误", "用户名不存在！")
    elif result[0] == hash_password(password):  # Compare hashed password
        tk.messagebox.showinfo("成功", "登录成功！")
        window.destroy()
        import send
    else:
        tk.messagebox.showerror("错误", "密码错误！")
    conn.close()

# Rest of the code remains the same
# 创建主窗口
window = tk.Tk()
window.title('欢迎访问阿里云程序')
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

