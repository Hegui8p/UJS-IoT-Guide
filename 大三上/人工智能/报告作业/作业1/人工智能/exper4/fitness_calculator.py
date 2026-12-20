import numpy as np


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
