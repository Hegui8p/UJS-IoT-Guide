# coding:gbk
import random
import math
import matplotlib.pyplot as plt
import time

global n, m, best, Q
global br
best = 10000  # best记录最优距离，初始化无限大
n = 10
m = 30  # n:样本个数    m:城市个数
road = [[0] * m for i in range(n)]  # 开辟n*m的数组记录每个只蚂蚁行走的路线
tau = [[0] * m for i in range(n)]  # 禁忌表
con = [[0] * m for i in range(m)]  # 记录信息素浓度
dis = [[0] * m for i in range(m)]  # 邻接矩阵记录两点间的距离
game = [0.0] * m  # 轮盘赌的概率
value = [0.0] * n  # value数组记录每只蚂蚁的路线长度
way = [0] * m  # way数组记录最优解路线


class no:  # 该类表示每个点的坐标
    def __init__(self, x, y):
        self.x = x
        self.y = y


p = []


def draw(t):  # 该函数用于描绘路线图
    # 设置中文字体
    plt.rcParams['font.sans-serif'] = ['SimHei']
    plt.rcParams['axes.unicode_minus'] = False

    plt.figure(figsize=(12, 8))

    # 准备坐标数据
    x = [0] * (m + 1)
    y = [0] * (m + 1)
    for i in range(m):
        x[i] = p[t[i]].x
        y[i] = p[t[i]].y
    x[m] = p[t[0]].x
    y[m] = p[t[0]].y

    # 绘制路线，添加箭头指示方向
    for i in range(m):
        dx = p[t[(i + 1) % m]].x - p[t[i]].x
        dy = p[t[(i + 1) % m]].y - p[t[i]].y
        plt.arrow(p[t[i]].x, p[t[i]].y, dx * 0.9, dy * 0.9,
                  head_width=0.5, head_length=0.8, fc='r', ec='r',
                  length_includes_head=True, alpha=0.5)

    # 绘制城市点
    plt.scatter([p[i].x for i in range(m)], [p[i].y for i in range(m)],
                c='blue', marker='o', s=100, label='城市节点')

    # 标注城市编号和访问顺序
    for i in range(m):
        plt.annotate(f'城市{t[i]}\n({i + 1})', (p[t[i]].x, p[t[i]].y),
                     xytext=(5, 5), textcoords='offset points',
                     fontsize=14)

    # 特别标注起点
    plt.scatter(p[t[0]].x, p[t[0]].y, c='green', marker='*', s=200,
                label='起始城市')

    # 设置图形标题和轴标签
    plt.title(f'蚁群算法求解TSP问题\n最优路径长度: {best:.2f}', fontsize=16, pad=20)
    plt.xlabel('X坐标', fontsize=14)
    plt.ylabel('Y坐标', fontsize=14)

    # 添加图例
    plt.legend(loc='best', fontsize=14)

    # 设置网格
    plt.grid(True, linestyle='--', alpha=0.3)

    # 设置刻度标签字号
    plt.xticks(fontsize=12)
    plt.yticks(fontsize=12)

    # 调整布局
    plt.tight_layout()

    plt.show()


def mycol():  # 城市坐标输入
    random.seed(int(time.time()))  # 使用当前时间作为随机数种子

    p.clear()  # 清空原有坐标

    used_coords = set()  # 用集合记录已使用的坐标

    while len(p) < m:  # m=30，生成30个城市坐标
        x = random.randint(0, 30)
        y = random.randint(0, 30)

        # 检查坐标是否已被使用
        coord = (x, y)
        if coord not in used_coords:
            p.append(no(x, y))
            used_coords.add(coord)
            print(f"生成城市{len(p) - 1}坐标: ({x}, {y})")

    print(f"\n成功生成{len(p)}个不重叠的城市坐标")


def get_dis(a, b):  # 返回a，b两城市的距离
    return math.sqrt((p[a].x - p[b].x) * (p[a].x - p[b].x) + (p[a].y - p[b].y) * (p[a].y - p[b].y))


def get_value(t):  # 计算蚂蚁t的路线长度
    ans = 0.0
    for i in range(1, m):  # 两点距离公式
        ans += math.sqrt((p[t[i]].x - p[t[i - 1]].x) * (p[t[i]].x - p[t[i - 1]].x) + (p[t[i]].y - p[t[i - 1]].y) * (
                p[t[i]].y - p[t[i - 1]].y))
    ans += math.sqrt((p[t[0]].x - p[t[m - 1]].x) * (p[t[0]].x - p[t[m - 1]].x) + (p[t[0]].y - p[t[m - 1]].y) * (
            p[t[0]].y - p[t[m - 1]].y))
    return ans


def init():  # 初始化函数
    for i in range(m):
        for j in range(m):
            con[i][j] = 0.1  # 初始化所有信息素为0.03
            dis[i][j] = get_dis(i, j)


def rws():  # 轮盘赌函数
    num = random.random()
    r = 0.0
    for i in range(m):
        r += game[i]
        if r >= num: return i
    return m - 1


def move(x, loc):  # 蚂蚁x从loc位置爬行到下一个点
    tol = 0.0
    pk = [0.0] * m
    for i in range(m):
        if tau[x][i] != 1 and dis[loc][i] != 0:  # 概率计算
            pk[i] = con[loc][i] * (1 / dis[loc][i]) * (1 / dis[loc][i])
        else:
            pk[i] = 0
        tol += pk[i]
    if tol == 0:  # 启发式信息的总和为0，br标记迭代结束
        tol = 1
        br = 0
    for i in range(m):  # 分配轮盘赌的概率
        game[i] = pk[i] / tol
    return rws()  # 返回轮盘赌的选择


def slove():
    global best, br
    for i in range(n):
        for j in range(m):
            tau[i][j] = 0  # 初始化禁忌表
    for i in range(n):
        num = random.randint(0, m - 1)  # 随机选择出发地点
        tau[i][num] = 1
        road[i][0] = num
    for k in range(m - 1):
        for i in range(n):
            ob = move(i, road[i][k])  # 向前移动一步
            tau[i][ob] = 1
            road[i][k + 1] = ob  # 更新禁忌表
    if br == 0:  # br=0说明迭代已经到达终点，函数结束
        return
    for i in range(n):  # 计算每只蚂蚁路径长度
        value[i] = get_value(road[i])
        if value[i] < best:  # 更新记录最优解
            best = value[i]
            for j in range(m):
                way[j] = road[i][j]

    for i in range(m):  # 挥发过程，每次挥发0.1
        for j in range(m):
            con[i][j] *= 0.9
    for i in range(n):  # 信息素更新
        for j in range(m - 1):
            a = road[i][j]
            b = road[i][j + 1]
            con[a][b] += Q / value[i]  # Q为信息素强度


def draw_convergence(iteration_values):  # 绘制收敛曲线
    # 设置中文字体
    plt.rcParams['font.sans-serif'] = ['SimHei']  # 用来正常显示中文标签
    plt.rcParams['axes.unicode_minus'] = False  # 用来正常显示负号

    plt.figure(figsize=(12, 8))  # 设置图形大小

    # 绘制收敛曲线
    plt.plot(iteration_values, 'b-', linewidth=2.0, label='收敛曲线')

    # 标注最优值
    min_value = min(iteration_values)
    min_index = iteration_values.index(min_value)
    plt.scatter(min_index, min_value, c='red', marker='*', s=200,
                label=f'最优解: {min_value:.2f}')

    # 设置图形标题和轴标签
    plt.title('蚁群算法收敛过程', fontsize=16, pad=20)
    plt.xlabel('迭代次数', fontsize=14)
    plt.ylabel('路径长度', fontsize=14)

    # 添加图例
    plt.legend(loc='best', fontsize=14)

    # 设置网格
    plt.grid(True, linestyle='--', alpha=0.3)

    # 设置刻度标签字号
    plt.xticks(fontsize=12)
    plt.yticks(fontsize=12)

    # 调整布局
    plt.tight_layout()

    plt.show()


def check_coordinates():
    # 检查城市坐标是否有重叠
    coords = [(p[i].x, p[i].y) for i in range(m)]
    if len(coords) != len(set(coords)):
        print("警告：存在重叠的城市坐标！")
        return False
    print("城市坐标检查通过：无重叠坐标")
    return True


# 在主程序开始处添加坐标检查
mycol()  # 数据输入
if not check_coordinates():
    print("程序终止：请重新生成城市坐标")
    exit()

init()  # 数据初始化
Q = 10000  # 信息素强度设置
br = 1  # 迭代开始标记

# 添加列表记录每次迭代的最优值
iteration_best = []
current_best = float('inf')

for i in range(100):  # 控制迭代次数
    if br == 0:
        break
    slove()
    # 记录当前最优值
    current_best = min(current_best, best)
    iteration_best.append(current_best)

print(f"最优路径长度: {round(best, 3)}")  # 打印最优解距离,保留三位小数
print(f"最优路径序列: {way}")  # 打印路线，以序列表示
draw_convergence(iteration_best)  # 绘制收敛曲线
draw(way)  # 画图描绘路线
