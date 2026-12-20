import numpy as np
import matplotlib.pyplot as plt

# 设置字体为微软雅黑
plt.rcParams['font.sans-serif'] = ['Microsoft YaHei']
# 解决负号显示问题
plt.rcParams['axes.unicode_minus'] = False


def read_tsp_data(file_path):
    """
    从给定文件路径读取TSP数据

    参数:
    file_path (str): TSP数据文件的路径

    返回:
    cities (numpy.ndarray): 城市坐标数组，形状为 (城市数量, 2)
    """
    with open(file_path, 'r') as file:
        lines = file.readlines()
        for i, line in enumerate(lines):
            if line.startswith('DIMENSION'):
                dimension = int(line.split(':')[1].strip())
                cities = np.zeros((dimension, 2))
            elif line.startswith('NODE_COORD_SECTION'):
                start_index = i + 1
                break
        for j, line in enumerate(lines[start_index:], start=start_index):
            if line.startswith('EOF'):
                break
            city_info = list(map(float, line.split()))
            city_index = int(city_info[0]) - 1
            cities[city_index] = city_info[1:]
    return cities


def calculate_fitness(distances, population):
    """
    计算种群中每个个体的适应度

    参数:
    distances (numpy.ndarray): 城市间距离矩阵，形状为 (城市数量, 城市数量)
    population (numpy.ndarray): 种群，形状为 (种群大小, 城市数量)

    返回:
    fitness (numpy.ndarray): 适应度数组，形状为 (种群大小,)
    total_distances (numpy.ndarray): 每个个体的总路径距离数组，形状为 (种群大小,)
    min_path_distance (float): 种群中的最短路径距离
    max_path_distance (float): 种群中的最长路径距离
    """
    pop_size = population.shape[0]
    total_distances = np.zeros(pop_size)
    for i in range(pop_size):
        for j in range(len(population[i]) - 1):
            total_distances[i] += distances[population[i][j], population[i][j + 1]]
        total_distances[i] += distances[population[i][-1], population[i][0]]  # 回到起始城市
    min_path_distance = np.min(total_distances)
    max_path_distance = np.max(total_distances)
    fitness = (max_path_distance - total_distances + 0.000001) / (max_path_distance - min_path_distance + 0.00000001)
    return fitness, total_distances, min_path_distance, max_path_distance


def tournament_selection(population, fitness, tournament_size):
    """
    执行锦标赛选择操作

    参数:
    population (numpy.ndarray): 种群，形 状为 (种群大小, 城市数量)
    fitness (numpy.ndarray): 适应度数组，形状为 (种群大小,)
    tournament_size (int): 锦标赛大小

    返回:
    selected_parents (numpy.ndarray): 选择出的父代种群，形状为 (种群大小, 城市数量)
    """
    pop_size = population.shape[0]
    selected_parents = np.zeros_like(population)
    for i in range(pop_size):
        tournament_indices = np.random.choice(pop_size, tournament_size, replace=False)
        tournament_fitness = fitness[tournament_indices]
        best_index = tournament_indices[np.argmax(tournament_fitness)]
        selected_parents[i] = population[best_index]
    return selected_parents


def rank_based_selection(population, fitness, tournament_size):
    """
    执行基于排名的选择操作

    参数:
    population (numpy.ndarray): 种群，形状为 (种群大小, 城市数量)
    fitness (numpy.ndarray): 适应度数组，形状为 (种群大小,)
    tournament_size (int): 锦标赛大小

    返回:
    selected_parents (numpy.ndarray): 选择出的父代种群，形状为 (种群大小, 城市数量)
    """
    ranked_indices = np.argsort(fitness)[::-1]
    selection_probs = np.linspace(1, 0, len(fitness))
    selection_probs /= selection_probs.sum()
    selected_parents = np.zeros_like(population)
    for i in range(len(population)):
        tournament_indices = np.random.choice(len(population), tournament_size, p=selection_probs, replace=False)
        best_index = tournament_indices[np.argmax(fitness[tournament_indices])]
        selected_parents[i] = population[ranked_indices[best_index]]
    return selected_parents


def initialize_population(pop_size, city_num):
    """
    初始化种群，每个个体是城市的随机排列

    参数:
    pop_size (int): 种群大小
    city_num (int): 城市数量

    返回:
    population (numpy.ndarray): 初始化后的种群，形状为 (种群大小, 城市数量)
    """
    population = np.zeros((pop_size, city_num), dtype=int)
    for i in range(pop_size):
        population[i] = np.random.permutation(city_num)
    return population


def crossover(parent1, parent2, crossover_prob):
    """
    执行交叉操作

    参数:
    parent1 (numpy.ndarray): 父代个体1，形状为 (城市数量,)
    parent2 (numpy.ndarray): 父代个体2，形状为 (城市数量,)
    crossover_prob (形参名): 交叉概率

    返回:
    child (numpy.ndarray): 生成的子代个体，形状为 (城市数量,)
    """
    if np.random.rand() < crossover_prob:
        crossover_point = np.random.randint(1, len(parent1))
        child = np.zeros_like(parent1)
        child[:crossover_point] = parent1[:crossover_point]
        remaining_cities = [city for city in parent2 if city not in child[:crossover_point]]
        child[crossover_point:] = remaining_cities
    else:
        child = parent1
    return child


def mutate(individual, mutation_prob):
    """
    执行变异操作

    参数:
    individual (numpy.ndarray): 要变异的个体，形状为 (城市数量,)
    mutation_prob (float): 变异概率

    返回:
    mutated_individual (numpy.ndarray): 变异后的个体，形状为 (城市数量,)
    """
    if np.random.rand() < mutation_prob:
        indices = np.random.choice(len(individual), 2, replace=False)
        individual[indices[0]], individual[indices[1]] = individual[indices[1]], individual[indices[0]]
    return individual


def inversion_mutation(individual, mutation_prob):
    """
    执行逆转变异操作

    参数:
    individual (numpy.ndarray): 要变异的 个体，形状为 (城市数量,)
    mutation_prob (float): 变异概率

    返回:
    mutated_individual (numpy.ndarray): 变异后的个体，形状为 (城市数量,)
    """
    if np.random.rand() < mutation_prob:
        start, end = np.random.choice(len(individual), 2, replace=False)
        if start > end:
            start, end = end, start
        individual[start:end + 1] = individual[start:end + 1][::-1]
    return individual


def genetic_algorithm_tsp(file_path, pop_size, crossover_prob, mutation_prob, max_iterations, tournament_size):
    """
    遗传算法解决TSP问题的主函数

    参数:
    file_path (str): TSP数据文件路径
    pop_size (int): 种群大小
    crossover_prob (float): 交叉概率
    mutation_prob (float): 变异概率
    max_iterations (int): 最大迭代次数
    tournament_size (int): 锦标赛大小

    返回:
    best_path (numpy.ndarray): 找到的最优路径，形状为 (城市数量,)
    best_distance (float): 最优路径的距离
    convergence_curve (list): 每一代的最短路径距离列表，用于绘制收敛曲线
    """
    cities = read_tsp_data(file_path)
    num_cities = len(cities)
    distances = np.zeros((num_cities, num_cities))
    for i in range(num_cities):
        for j in range(num_cities):
            distances[i][j] = np.sqrt((cities[i][0] - cities[j][0]) ** 2 + (cities[i][1] - cities[j][1]) ** 2)

    population = initialize_population(pop_size, num_cities)
    convergence_curve = []

    for iteration in range(max_iterations):
        fitness, total_distances, min_path_distance, max_path_distance = calculate_fitness(distances, population)
        convergence_curve.append(min_path_distance)
        # parents = tournament_selection(population, fitness, tournament_size)
        # 使用新的个体选择概率分配策略
        parents = rank_based_selection(population, fitness, tournament_size)
        offspring = np.zeros_like(population)
        for i in range(pop_size):
            parent1, parent2 = parents[i], parents[(i + 1) % pop_size]
            child = crossover(parent1, parent2, crossover_prob)
            # child = mutate(child, mutation_prob)
            # 选择使用新的变异策略
            child = inversion_mutation(child, mutation_prob)
            offspring[i] = child
        population = offspring

    best_index = np.argmin(total_distances)
    best_path = population[best_index]
    best_distance = total_distances[best_index]
    return best_path, best_distance, convergence_curve


if __name__ == "__main__":
    file_path = "rand20.txt"  # 可替换为其他数据集文件路径
    pop_size = 100
    crossover_prob = 0.85
    mutation_prob = 0.15
    max_iterations = 100
    tournament_size = 4

    best_path, best_distance, convergence_curve = genetic_algorithm_tsp(file_path, pop_size, crossover_prob,
                                                                        mutation_prob, max_iterations, tournament_size)
    print("Best path:", best_path)
    print("Best distance:", best_distance)

    # 绘制收敛曲线
    plt.plot(convergence_curve)
    plt.xlabel('迭代次数')  # 这里是中文标签
    plt.ylabel('最短路径距离')  # 中文标签
    plt.title('遗传算法的收敛曲线')  # 中文标题
    plt.grid()
    plt.show()