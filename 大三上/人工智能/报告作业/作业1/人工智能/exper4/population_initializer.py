import numpy as np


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
