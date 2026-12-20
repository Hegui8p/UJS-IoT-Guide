import numpy as np


def tournament_selection(population, fitness, tournament_size):
    """
    执行锦标赛选择操作

    参数:
    population (numpy.ndarray): 种群，形状为 (种群大小, 城市数量)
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