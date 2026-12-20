import matplotlib.pyplot as plt
import numpy as np
import random
import heapq
import math

# 设置支持中文的字体，例如SimHei，以确保图像中的中文字符可以正常显示
plt.rcParams['font.sans-serif'] = ['SimHei']  # 设置字体为黑体
plt.rcParams['axes.unicode_minus'] = False  # 解决坐标轴负号显示问题

# 计算两个节点之间的欧几里得距离
def euclidean_distance(node1, node2):
    return np.sqrt((node2[0] - node1[0])**2 + (node2[1] - node1[1])**2)

# 绘制地图和路径以及扩展范围，显示拓展节点数和路径长度
def draw_map_with_paths(map, results, title="路径比较"):
    plt.figure(figsize=(10, 10))
    plt.imshow(map, cmap='gray', origin='lower')

    colors = ['r', 'g', 'b' ,'c']
    labels = []

    for i, (name, path, explored) in enumerate(results):
        if path is not None:
            path = np.array(path).astype(int)
            total_distance = 0  # 初始化路径总长度
            for j in range(len(path) - 1):
                # 绘制路径
                plt.plot([path[j][1], path[j + 1][1]], [path[j][0], path[j + 1][0]], colors[i] + '-', label=name if j == 0 else "")
                # 计算相邻节点之间的欧几里得距离并累加
                total_distance += euclidean_distance(path[j], path[j + 1])

            labels.append(f"{name}: 路径长度={total_distance:.2f}, 拓展节点数={len(explored)}")
            print(f"{name}: 路径长度={total_distance:.2f}, 拓展节点数={len(explored)}")

    # 添加图例和标题
    for i, label in enumerate(labels):
        plt.text(
            1, map.shape[0] - 3 - i*1.2, label, color=colors[i], fontsize=10, ha='left',
            bbox=dict(facecolor='white', alpha=0.7, edgecolor='none')
        )

    plt.title(title)
    plt.legend()
    plt.show()

# 绘制地图和路径（如果有路径的话）
def draw_map(map, path=None, title="地图"):
    plt.imshow(map, cmap='gray', origin='lower')
    if path is not None:
        path = np.array(path).astype(int)
        for i in range(len(path) - 1):
            plt.plot([path[i][1], path[i + 1][1]], [path[i][0], path[i + 1][0]], 'r-')
    plt.title(title)
    plt.show()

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

# 启发函数：欧几里得距离
def heuristic_euclidean(node, goal):
    return math.sqrt((node[0] - goal[0]) ** 2 + (node[1] - goal[1]) ** 2)

# 启发函数：曼哈顿距离
def heuristic_manhattan(node, goal):
    return abs(node[0] - goal[0]) + abs(node[1] - goal[1])

# 启发函数：曼哈顿和欧几里得结合
def heuristic_combined(node, goal):
    return 0.5 * heuristic_manhattan(node, goal) + 0.5 * heuristic_euclidean(node, goal)

# 启发函数：结合启发 + 障碍物感知
def heuristic_combined_with_obstacle(node, goal, map):
    # 基础启发值（结合曼哈顿与欧几里得）
    base_heuristic = heuristic_combined(node, goal)
    x, y = node

    # 感知周围障碍物数量（3x3邻域）
    obstacle_count = 0
    for dx in [-1, 0, 1]:
        for dy in [-1, 0, 1]:
            nx, ny = x + dx, y + dy
            if 0 <= nx < map.shape[0] and 0 <= ny < map.shape[1]:
                obstacle_count += map[nx, ny]

    # 调整启发值，障碍物越多，惩罚越高
    penalty = obstacle_count * 1  # 惩罚系数可调
    return base_heuristic + penalty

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

# 更精确的提取路径中的必经转折点，确保路径与障碍物保持安全距离
def extract_necessary_turning_points(path, map_data, safe_distance):
    new_path = [path[0]]  # 起点保留
    for i in range(1, len(path) - 1):
        # 使用射线检测代替等距采样检测
        if not is_path_safe_raycasting(new_path[-1], path[i + 1], map_data, safe_distance):
            new_path.append(path[i])  # 如果不安全，保留当前转折点
            print(f"点 {path[i]} 不满足安全距离，添加到新路径")
        else:
            print(f"点 {path[i]} 在{new_path[-1]}和{path[i + 1]}之间满足安全距离，跳过")
    new_path.append(path[-1])  # 终点保留
    return new_path

# 射线检测函数：检查从起点到终点的射线是否安全
def is_path_safe_raycasting(start, end, map_data, safe_distance):
    x1, y1 = start
    x2, y2 = end

    # 计算方向
    dx = x2 - x1
    dy = y2 - y1
    length = math.sqrt(dx**2 + dy**2)
    # 计算射线上的点并检查是否有障碍物
    steps = int(length)  # 计算射线的步数
    # print(x1,y1,x2,y2,dx, dy, steps)
    for i in range(0,steps + 2):
        x = ((dx/length) * i)+x1
        y = ((dy/length) * i)+y1
        # print(x,y)
        x=int(x)
        y=int(y)
        if 0 <= x < map_data.shape[0] and 0 <= y < map_data.shape[1]:
            # 检查该点是否在障碍物中
            if map_data[x, y] == 1:
                return False  # 如果发现障碍物则返回False
            # 检查与障碍物的安全距离（可能需要多次检查）
            for dxx in range(-safe_distance, safe_distance + 1):
                for dyy in range(-safe_distance, safe_distance + 1):
                    nx, ny = x + dxx, y + dyy
                    if 0 <= nx < map_data.shape[0] and 0 <= ny < map_data.shape[1]:
                        if map_data[nx, ny] == 1:
                            return False
    return True

# 主程序修改部分
if __name__ == "__main__":
    # 地图参数
    width = random.randint(30, 60)
    height = random.randint(30, 60)
    obstacle_density = 0.1
    random_map = generate_random_map(width, height, obstacle_density)
    draw_map(random_map, title="生成的迷宫地图")

    start = (0, 0)
    goal = (width - 1, height - 1)

    # 启发函数对比
    heuristics = {
        "结合启发": heuristic_combined,
        "结合启发 + 障碍物感知": lambda node, goal: heuristic_combined_with_obstacle(node, goal, random_map),
    }

    results = []
    for name, heuristic in heuristics.items():
        path, explored = a_star_search(random_map, start, goal, heuristic, get_neighbors)
        if path is not None:
            print(f"{name}的路径: {path}")
            # 提取必经转折点
            pathplus = extract_necessary_turning_points(path, random_map, safe_distance=1)
            draw_map_with_explored(random_map, path, explored, title=f"{name} (路径 + 扩展范围)")
            results.append((name, path, explored))
            results.append((name+'+减少转折点', pathplus, explored))
        else:
            print(f"{name}未找到路径！")
            results.append((name, None, explored))

    # 绘制两种启发函数的路径对比
    draw_map_with_paths(random_map, results, title="两种启发函数路径比较")
