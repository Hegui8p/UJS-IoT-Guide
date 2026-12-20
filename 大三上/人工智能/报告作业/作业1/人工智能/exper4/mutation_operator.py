import numpy as np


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
    individual (numpy.ndarray): 要变异的个体，形状为 (城市数量,)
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
