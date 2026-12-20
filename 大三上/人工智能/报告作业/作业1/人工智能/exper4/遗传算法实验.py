import numpy as np  # 导入NumPy库，用于数值计算
import matplotlib.pyplot as plt  # 导入Matplotlib库，用于数据可视化
import time  # 导入时间库，用于记录算法运行时间

# 设置支持中文的字体，例如 SimHei，以确保图像中的中文字符可以正常显示
plt.rcParams['font.sans-serif'] = ['SimHei']  # 设置字体为黑体
plt.rcParams['axes.unicode_minus'] = False  # 解决坐标轴负号显示问题

# 读取城市坐标数据函数
def read_cities(filename):
    with open(filename, 'r') as file:
        lines = file.readlines()  # 逐行读取文件内容
    cities = []  # 初始化城市坐标列表
    reading = False  # 初始化标志，判断是否开始读取坐标
    for line in lines:
        if 'NODE_COORD_SECTION' in line:  # 判断是否到达节点坐标部分
            reading = True  # 开始读取城市坐标
            continue
        if 'EOF' in line:  # 读取到文件结尾标记时，停止读取
            break
        if reading:  # 若处于读取状态
            parts = line.strip().split()  # 将每行去除空格后分割
            cities.append([float(parts[1]), float(parts[2])])  # 提取坐标并加入城市列表
    return np.array(cities)  # 返回城市坐标的NumPy数组

# 计算每对城市之间的距离
def calculate_distance(cities):
    city_num = len(cities)  # 城市数量
    distances = np.zeros((city_num, city_num))  # 初始化城市距离矩阵
    for i in range(city_num):
        for j in range(city_num):
            distances[i, j] = np.linalg.norm(cities[i] - cities[j])  # 计算城市之间的欧几里得距离
    return distances  # 返回距离矩阵

# 计算种群的适应度
def fitness(distances, population):
    pop_size = len(population)  # 种群数量
    sum_distances = np.zeros(pop_size)  # 初始化每个个体路径的总距离数组
    for i in range(pop_size):
        # 计算每个个体路径的总距离
        sum_distances[i] = np.sum([distances[population[i][j], population[i][j + 1]]
                                   for j in range(len(population[i]) - 1)])
    min_path = np.min(sum_distances)  # 找到最短路径的总距离
    max_path = np.max(sum_distances)  # 找到最长路径的总距离
    # 计算适应度，路径越短，适应度越高
    fitness_vals = (max_path - sum_distances + 1e-6) / (max_path - min_path + 1e-6)
    return fitness_vals, sum_distances, min_path, max_path  # 返回适应度和路径距离信息

# 选择父代，使用锦标赛选择法
def tournament_selection(sum_distances, population, tournament_size=4):
    selected = []  # 初始化选择的种群列表
    for _ in range(len(population)):
        # 随机选择 tournament_size 个个体
        competitors = np.random.choice(len(population), tournament_size, replace=False)
        # 找到距离最小的那个个体作为最优选择
        best = competitors[np.argmin(sum_distances[competitors])]
        selected.append(population[best])  # 将最佳个体加入到选择列表
    return np.array(selected)  # 返回选择后的新种群

# 交叉操作
def crossover(parent1, parent2, prob):
    if np.random.rand() < prob:  # 判断是否进行交叉操作
        length = len(parent1)  # 获取路径长度
        # 随机选择路径的中间连续一段
        offset = np.random.randint(0, length // 2)
        end = offset + length // 2
        child = np.zeros(length, dtype=int) - 1  # 初始化子代路径，默认值为-1
        child[offset:end] = parent1[offset:end]  # 将父代的中间部分赋值给子代
        pos = end  # 从子代的end位置开始填充
        for gene in parent2:
            if gene not in child:  # 确保没有重复的基因
                if pos >= length:
                    pos = 0  # 超出范围则重置到开头
                child[pos] = gene
                pos += 1
        return child  # 返回交叉后的子代路径
    else:
        return parent1  # 不进行交叉时，返回原父代路径

# 变异操作
def mutate(path, prob):
    if np.random.rand() < prob:  # 判断是否进行变异
        idx1, idx2 = np.random.choice(len(path), 2, replace=False)  # 随机选择两个位置
        # 交换两个位置的城市，完成变异操作
        path[idx1], path[idx2] = path[idx2], path[idx1]
    return path  # 返回变异后的路径

# 绘制当前最佳路径
def paint(cities, population, min_path, sum_distances, gen):
    best_index = np.argmin(sum_distances)  # 找到最优个体的索引
    best_path = population[best_index]  # 获取最优路径
    x_coords, y_coords = cities[best_path][:, 0], cities[best_path][:, 1]  # 提取城市坐标
    plt.figure()  # 创建新图
    plt.plot(x_coords, y_coords, 'ro-', label='路径')  # 绘制路径
    plt.scatter(cities[:, 0], cities[:, 1], c='blue', marker='p', label='城市')  # 绘制城市节点
    plt.title(f'代数: {gen} 最短路径: {min_path:.2f}KM')  # 设置图像标题
    plt.xlabel('经度')  # 设置X轴标签
    plt.ylabel('纬度')  # 设置Y轴标签
    plt.legend()  # 显示图例
    plt.grid()  # 显示网格
    plt.show()  # 显示图像

# 遗传算法主函数
def tsp_ga(pop_size, cp, mp, max_gen, filename='rand20.tsp'):#pop_size：种群规模cp：交叉概率mp：变异概率max_gen：最大代数
    cities = read_cities(filename)  # 读取城市坐标
    city_num = len(cities)  # 获取城市数量
    distances = calculate_distance(cities)  # 计算城市距离矩阵

    # 初始化种群，随机生成初始解
    population = [np.random.permutation(city_num) for _ in range(pop_size)]
    best_path_length = float('inf')  # 初始化最佳路径长度为无穷大
    min_paths = []  # 存储每代最短路径

    start_time = time.time()  # 记录开始时间
    for gen in range(max_gen):
        fitness_vals, sum_distances, min_path, max_path = fitness(distances, population)  # 计算适应度
        if min_path < best_path_length:  # 若当前代最优解优于历史最优解
            best_path_length = min_path  # 更新历史最优解
            #paint(cities, population, best_path_length, sum_distances, gen)  # 绘制当前最优路径

        min_paths.append(min_path)  # 保存当前代的最优路径长度

        # 锦标赛选择产生新种群
        selected_population = tournament_selection(sum_distances, population)

        # 生成下一代
        offspring = []
        for i in range(0, pop_size, 2):
            parent1, parent2 = selected_population[i], selected_population[(i + 1) % pop_size]  # 配对父代,(i + 1) % pop_size使得最后一组是（pop_size-1，0）
            child1 = crossover(parent1, parent2, cp)  # 交叉产生子代1
            child2 = crossover(parent2, parent1, cp)  # 交叉产生子代2
            offspring.append(mutate(child1, mp))  # 变异子代1并添加至后代
            offspring.append(mutate(child2, mp))  # 变异子代2并添加至后代
        population = offspring  # 更新种群

        print(f'代数: {gen + 1} 最短路径: {min_path:.2f}KM')  # 输出当前代信息

    end_time = time.time()
    elapsed = end_time - start_time
    print(f'运行时间: {int(elapsed // 60)} 分 {elapsed % 60:.2f} 秒.')

    # 绘制收敛曲线图
    plt.plot(min_paths, 'r-', label='最短路径')  # 绘制最短路径变化曲线
    plt.xlabel('迭代次数')  # X轴标签
    plt.ylabel('路径长度')  # Y轴标签
    plt.title('收敛曲线图（每一代的最短路径）')  # 图标题
    plt.legend()  # 显示图例
    plt.grid()  # 显示网格
    plt.show()

# 执行遗传算法
tsp_ga(pop_size=100, cp=0.85, mp=0.15, max_gen=500, filename='rand20.tsp')