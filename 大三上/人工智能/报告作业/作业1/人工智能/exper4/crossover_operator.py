import numpy as np

def crossover(parent1, parent2, crossover_prob):
    """
    执行交叉操作

    参数:
    parent1 (numpy.ndarray): 父代个体1，形状为 (城市数量,)
    parent2 (numpy.ndarray): 父代个体2，形状为 (城市数量,)
    crossover_prob (float): 交叉概率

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