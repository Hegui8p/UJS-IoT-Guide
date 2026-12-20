import numpy as np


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
