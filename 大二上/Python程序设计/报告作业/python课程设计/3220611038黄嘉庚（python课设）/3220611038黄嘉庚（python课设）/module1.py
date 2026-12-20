# 模块1：利用网络相关的库，针对机器学习，对某一个或多个科技网站上的相关
# 新闻网页进行爬取和分析。注意某些网站可能采取了一些反爬措施。

import requests
from bs4 import BeautifulSoup

url_1 = ["https://blog.sciencenet.cn/blog-537101-1293612.html","https://wap.sciencenet.cn/home.php?mod=space&do=blog&id=1378041"
       ,"https://wap.sciencenet.cn/home.php?mod=space&do=blog&id=1165438","https://blog.sciencenet.cn/blog-451666-1355710.html"
         ,"https://wap.sciencenet.cn/blog-687793-1301786.html","https://blog.sciencenet.cn/blog-3291369-1148984.html"]

def paqu(url):
    #伪装浏览器请求
    headers  =  {
        "User-Agent":"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/109.0.0.0 Safari/537.36 SLBrowser/9.0.0.10191 SLBChan/105"
   }

    html_list=[]  #新建空列表，存储爬取到的信息，便于写入文本文件
    with open('html.txt', mode='w', encoding='utf-8') as f:      #刷新文本，下次再用
        f.write('')

    for j in url:    #爬取的以续写的格式写入文本
        try:
            response = requests.get(j,headers=headers)  #访问请求
            html_list.append(response.text)   #获取源码
            with open('html.txt', 'a',encoding='utf-8') as f:  # 以写入模式打开文件 file1.txt，使用 with 语句可以自动关闭文件
                try:
                        f.write(str(html_list)+"\n")  # 将每个元素写入文件并换行
                except IOError:  # 捕获文件操作异常
                    print('文件打开失败！')  # 如果出现异常，打印文件打开失败的信息
        except IOError:
            print("解析失败")
    html=str(html_list)
    soup = BeautifulSoup(html,"html.parser")   #用bs4去解析HTML
    title_list=soup.findAll('p')           #分别存储p、span、a、div标签
    title_list1=soup.findAll('span')
    title_list2=soup.findAll('a')
    title_list3=soup.findAll('div')

    with open('paqu_result.txt', 'w',encoding='utf-8') as f1:  # 以写入模式打开文件 file1.txt，使用 with 语句可以自动关闭文件
            try:
                #将爬取到的标签逐个写入
                for title1 in title_list1:
                    if title1.string:
                        f1.write(title1.string+"\n")
                for title in title_list:
                   if title.string:
                       f1.write(title.string+"\n")
                for title in title_list2:
                    if title.string:
                        f1.write(title.string+"\n")
                for title in title_list3:
                    if title.string:
                        f1.write(title.string+"\n")
            except IOError:  # 捕获文件操作异常
                print('文件打开失败！')  # 如果出现异常，打印文件打开失败的信息


if __name__ == "__main__":
    paqu(url_1)
    print(url_1)
