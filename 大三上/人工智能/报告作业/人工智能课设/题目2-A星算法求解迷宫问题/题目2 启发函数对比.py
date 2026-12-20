import matplotlib.pyplot as plt
import numpy as np
import random
import heapq
import math

# 设置支持中文的字体，例如SimHei，以确保图像中的中文字符可以正常显示
plt.rcParams['font.sans-serif'] = ['SimHei']  # 设置字体为黑体
plt.rcParams['axes.unicode_minus'] = False  # 解决坐标轴负号显示问题

def calculate_path_length(path):
    length = 0
    for i in range(len(path) - 1):
        p1 = np.array(path[i])
        p2 = np.array(path[i + 1])
        length += np.linalg.norm(p2 - p1)  # 计算两个点之间的欧氏距离
    return length

# 生成随机地图，使障碍尽量合并出现
def generate_random_map(width, height, obstacle_density):
    map = np.zeros((width, height))
    start_radius = 2
    goal_radius = 2
    for i in range(width):
        for j in range(height):
            if (
                abs(i - 0) <= start_radius and abs(j - 0) <= start_radius or
                abs(i - (width - 1)) <= goal_radius and abs(j - (height - 1)) <= goal_radius
            ):
                continue
            neighbor_obstacle_count = 0
            for x in range(max(0, i - 1), min(i + 2, width)):
                for y in range(max(0, j - 1), min(j + 2, height)):
                    if map[x, y] == 1:
                        neighbor_obstacle_count += 1
            if random.random() < obstacle_density + (neighbor_obstacle_count / 8):
                map[i, j] = 1
    return map

# 绘制地图和路径以及扩展范围
def draw_map_with_explored(map, path=None, explored=None, title="地图"):
    plt.imshow(map, cmap='gray', origin='lower')
    if explored is not None:
        explored = np.array(list(explored))
        plt.scatter(explored[:, 1], explored[:, 0], c='blue', s=10, label='扩展节点')
    if path is not None:
        path = np.array(path).astype(int)
        for i in range(len(path) - 1):
            plt.plot([path[i][1], path[i + 1][1]], [path[i][0], path[i + 1][0]], 'r-')
    plt.title(title)
    plt.legend()
    plt.show()

def draw_map_with_paths(map, results, title="路径比较"):
    plt.figure(figsize=(10, 10))
    plt.imshow(map, cmap='gray', origin='lower')

    colors = ['r', 'g', 'b', 'c', 'm', 'y', 'k']
    labels = []

    for i, (name, path, explored) in enumerate(results):
        if path is not None and len(path) > 1:  # 检查路径是否有效且长度大于1
            path = np.array(path).astype(int)
            for j in range(len(path) - 1):
                plt.plot(
                    [path[j][1], path[j + 1][1]],
                    [path[j][0], path[j + 1][0]],
                    colors[i % len(colors)] + '-',
                    label=name if j == 0 else ""
                )
            path_length = calculate_path_length(path)  # 计算路径的实际长度
            labels.append(f"{name}: 路径长度={path_length:.2f}, 拓展节点数={len(explored)}")
            print(f"{name}: 路径长度={path_length:.2f}, 拓展节点数={len(explored)}")
        else:
            labels.append(f"{name}: 未找到路径")

    # 添加图例和标题
    for i, label in enumerate(labels):
        plt.text(
            1, map.shape[0] - 3 - i*1.2, label, color=colors[i % len(colors)],
            fontsize=10, ha='left', bbox=dict(facecolor='white', alpha=0.7, edgecolor='none')
        )

    plt.title(title)
    plt.legend()
    plt.show()

# 启发函数：欧几里得距离
def heuristic_euclidean(node, goal):
    return math.sqrt((node[0] - goal[0]) ** 2 + (node[1] - goal[1]) ** 2)

# 启发函数：曼哈顿距离
def heuristic_manhattan(node, goal):
    return abs(node[0] - goal[0]) + abs(node[1] - goal[1])

# 启发函数：曼哈顿和欧几里得结合
def heuristic_combined(node, goal):
    return 0.5 * heuristic_manhattan(node, goal) + 0.5 * heuristic_euclidean(node, goal)

# 新增启发式函数：切比雪夫距离
def heuristic_chebyshev(node, goal):
    return max(abs(node[0] - goal[0]), abs(node[1] - goal[1]))

# 新增启发式函数：对角线距离
def heuristic_diagonal(node, goal):
    dx = abs(node[0] - goal[0])
    dy = abs(node[1] - goal[1])
    return max(dx, dy) + (math.sqrt(2) - 1) * min(dx, dy)

# 新增启发式函数：平方欧几里得距离
def heuristic_squared_euclidean(node, goal):
    return (node[0] - goal[0]) ** 2 + (node[1] - goal[1]) ** 2

# A*算法实现
def a_star_search(map, start, goal, heuristic, get_neighbors):
    open_list = []
    heapq.heappush(open_list, (heuristic(start, goal), start))
    came_from = {}
    g_score = {start: 0}
    f_score = {start: heuristic(start, goal)}
    explored = set()

    while open_list:
        current = heapq.heappop(open_list)[1]
        explored.add(current)

        if current == goal:
            path = []
            while current in came_from:
                path.append(current)
                current = came_from[current]
            path.append(start)
            path.reverse()
            return path, explored

        for neighbor, cost in get_neighbors(map, current):
            tentative_g_score = g_score[current] + cost
            if neighbor not in g_score or tentative_g_score < g_score[neighbor]:
                came_from[neighbor] = current
                g_score[neighbor] = tentative_g_score
                f_score[neighbor] = tentative_g_score + heuristic(neighbor, goal)
                heapq.heappush(open_list, (f_score[neighbor], neighbor))

    return None, explored

# 获取节点的邻居节点，不包括障碍物节点，考虑对角线障碍穿透
def get_neighbors(map, node):
    neighbors = []
    x, y = node
    directions = [
        (-1, -1), (-1, 0), (-1, 1),
        (0, -1), (0, 1),
        (1, -1), (1, 0), (1, 1)
    ]
    for dx, dy in directions:
        new_x, new_y = x + dx, y + dy
        # 检查边界条件
        if 0 <= new_x < map.shape[0] and 0 <= new_y < map.shape[1] and map[new_x, new_y] == 0:
            # 对角线方向需要额外检查
            if dx == -1 and dy == -1:  # 左上方
                if map[x - 1, y] == 1 or map[x, y - 1] == 1:
                    continue
            elif dx == -1 and dy == 1:  # 右上方
                if map[x - 1, y] == 1 or map[x, y + 1] == 1:
                    continue
            elif dx == 1 and dy == -1:  # 左下方
                if map[x + 1, y] == 1 or map[x, y - 1] == 1:
                    continue
            elif dx == 1 and dy == 1:  # 右下方
                if map[x + 1, y] == 1 or map[x, y + 1] == 1:
                    continue

            # 设置移动代价：直线为1，对角线为√2
            cost = 1 if dx == 0 or dy == 0 else math.sqrt(2)
            neighbors.append(((new_x, new_y), cost))
    return neighbors

# 绘制地图和路径（如果有路径的话）
def draw_map(map, path=None, title="地图"):
    plt.imshow(map, cmap='gray', origin='lower')
    if path is not None:
        path = np.array(path).astype(int)
        for i in range(len(path) - 1):
            plt.plot([path[i][1], path[i + 1][1]], [path[i][0], path[i + 1][0]], 'r-')
    plt.title(title)
    plt.show()

# 主程序
if __name__ == "__main__":
    # 地图参数
    width = random.randint(20, 50)
    height = random.randint(20, 50)
    obstacle_density = 0.1
    random_map = generate_random_map(width, height, obstacle_density)
    draw_map(random_map, title="生成的迷宫地图")

    start = (0, 0)
    goal = (width - 1, height - 1)

    # 启发函数对比
    heuristics = {
        "欧几里得距离": heuristic_euclidean,
        "曼哈顿距离": heuristic_manhattan,
        "结合启发": heuristic_combined,
        "切比雪夫距离": heuristic_chebyshev,
        "对角线距离": heuristic_diagonal,
        "平方欧几里得距离": heuristic_squared_euclidean
    }

    results = []
    for name, heuristic in heuristics.items():
        path, explored = a_star_search(random_map, start, goal, heuristic, get_neighbors)
        if path is not None:
            print(f"{name}的路径: {path}")
            draw_map_with_explored(random_map, path, explored, title=f"{name} (路径 + 扩展范围)")
            results.append((name, path, explored))
        else:
            print(f"{name}未找到路径！")
            results.append((name, None, explored))

    # 绘制多种启发函数的路径对比
    draw_map_with_paths(random_map, results, title="多种启发函数路径比较")
