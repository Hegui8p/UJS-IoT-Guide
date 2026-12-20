#模块4：利用数据图形化相关的库，对数据分析结果进行图形化显示（包括词云图、柱状图或饼状图等）。
import random
import matplotlib.pyplot as plt
from wordcloud import WordCloud

def ciyun():
    #绘制词云图
    plt.rcParams['font.family'] = ['sans-serif']
    plt.rcParams['font.sans-serif'] = ['SimHei']
    # 在第一个图形上绘制图形1

    plt.title('词云图', loc="left",fontdict={'fontsize': 20, 'fontweight': 'demibold'},bbox=dict(facecolor='red', alpha=0.5))
    wordcloud = WordCloud(font_path="C:/Users/Windows/fonts/STXINGKA.TTF",
                              collocations=False,
                              background_color="white",
                              width=800,
                              height=600,
                              max_words=30).generate(content)
    # 显示词云图

    plt.imshow(wordcloud, interpolation="bilinear")
    plt.axis("off")  #关闭 Matplotlib 绘图中坐标轴的命令
    plt.savefig('词云图.png')

def bing( ):
    #解决中文；；乱码问题
    plt.rcParams['font.family'] = ['sans-serif']
    plt.rcParams['font.sans-serif'] = ['SimHei']

    labels = list(result.keys())
    sizes = list(result.values())

    plt.pie(sizes, labels=labels, autopct='%1.1f%%', startangle=90,pctdistance=0.8,
                wedgeprops={'linewidth': 0.5, 'edgecolor': 'green'},
                textprops={'fontsize': 10, 'color': 'black'})  #'%1.1f%%'，表示百分比保留一位小数。
    # startangle表示从x轴正方向开始绘制饼图。
    plt.axis('equal')   #设置 Matplotlib 绘图中坐标轴比例相等
    plt.title('饼图', loc="left",fontdict={'fontsize': 20, 'fontweight': 'bold'},bbox=dict(facecolor='red', alpha=0.5))
    plt.xlabel("前20高频词汇所占百分比",fontdict={'fontsize': 20, 'fontweight': 'bold'},loc="left")
    plt.savefig('饼图.png')
def zhu( ):

    plt.rcParams['font.family'] = ['sans-serif']
    plt.rcParams['font.sans-serif'] = ['SimHei']

    keys = list(result.keys())
    values = list(result.values())

    plt.bar(keys, values,color='#87CEFA',alpha=0.8,
            edgecolor='blue',linestyle='--',linewidth=1,hatch='*')
    plt.xlabel("高频词汇",fontdict={'fontsize': 20, 'fontweight': 'bold'})
    plt.ylabel("出现次数",fontdict={'fontsize': 20, 'fontweight': 'bold'})
    plt.title("柱状图",loc="left",fontdict={'fontsize': 20, 'fontweight': 'bold'},bbox=dict(facecolor='red', alpha=0.5))
    plt.savefig('柱状图.png')
def zhe( ):

    plt.rcParams['font.family'] = ['sans-serif']
    plt.rcParams['font.sans-serif'] = ['SimHei']
    keys = list(random_result.keys())
    values = list(random_result.values())
    # 创建折线图
    plt.plot(keys, values, 'b*--', alpha=0.5, linewidth=1, label='词频统计')
    #绘制网格曲线
    plt.grid()  # 开启x和y轴的网格
    plt.grid(ls='--')   # 开启x和y轴的虚线网格
    plt.grid(True,axis='x')   # 开启x轴的网格
    plt.grid(True,axis='y')   # 开启y轴的网格
    # 添加标题和标签
    plt.title("折线图",loc="left",fontdict={'fontsize': 20, 'fontweight': 'bold'},bbox=dict(facecolor='red', alpha=0.5))
    plt.xlabel("高频词",fontdict={'fontsize': 20, 'fontweight': 'bold'})
    plt.ylabel("出现次数",fontdict={'fontsize': 20, 'fontweight': 'bold'})
    plt.savefig('折线图.png')
def san( ):

    plt.rcParams['font.family'] = ['sans-serif']
    plt.rcParams['font.sans-serif'] = ['SimHei']

    x_values = [key for key in random_result.keys()]
    y_values = [value for value in random_result.values()]

        #绘制网格曲线
    plt.grid()  # 开启x和y轴的网格
    plt.grid(ls='--')   # 开启x和y轴的虚线网格
    plt.grid(True,axis='x')   # 开启x轴的网格
    plt.grid(True,axis='y')   # 开启y轴的网格
    # 使用scatter()函数绘制散点图
    plt.scatter(x_values, y_values, s=100, c='red', marker='o', alpha=0.8, edgecolors='black', linewidths=1, label='数据点')
    plt.title("散点图",loc="left",fontdict={'fontsize': 20, 'fontweight': 'bold'},bbox=dict(facecolor='red', alpha=0.5))
    plt.xlabel("高频词",fontdict={'fontsize': 20, 'fontweight': 'bold'})
    plt.ylabel("出现次数",fontdict={'fontsize': 20, 'fontweight': 'bold'})
    plt.savefig('散点图.png')

def init( ):
    #声明全局变量content、result和random_result。
    global content
    global result,random_result
    with open('fenxi_result.txt', 'r', encoding='utf-8') as file:  #读取数据
        content = file.read()
    #读取数据
    content=content.strip()
    lines = content.split('\n')  #将文件内容赋值给content变量,去除两端的空白字符。
    result = {}       #存取的数据
    for line in lines:
        key, value = line.split()
        result[key] = int(value)
    result = dict(list(result.items())[:20])
    #使用random.sample()函数从result字典中随机抽取与result长度相同的键，并创建一个新的字典random_result，其中键的顺序是随机的。
    #为了折线图 散点图更具有观赏性
    random_result= {k: result[k] for k in random.sample(list(result), len(result))}

if __name__ == "__main__":
    init()
    # 创建第一个图形对象
    fig1 =plt.figure(figsize=(14, 10), dpi=80)
    ciyun()

    fig2 =plt.figure(figsize=(14, 10), dpi=80)
    bing()

    fig3 =plt.figure(figsize=(14, 10), dpi=80)
    zhu()

    fig4 =plt.figure(figsize=(14, 10), dpi=80)
    zhe()

    fig5 =plt.figure(figsize=(14, 10), dpi=80)
    san()
    plt.show()
