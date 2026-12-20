import numpy as np
import copy
import time
from operator import itemgetter

# 全局变量，用于存储目标状态
goal = {}

def get_location(vec, num):
    """
    该函数用于在给定的二维矩阵`vec`中查找特定数字`num`的位置。

    参数:
    vec (numpy.ndarray): 输入矩阵，是一个二维的numpy数组，代表了8数码问题中的棋盘状态等矩阵形式的数据。
    num (int): 要查找位置的数字，在8数码问题中，这个数字是0 - 8之间的整数，表示棋盘上的某个棋子或空格。

    返回:
    tuple: 数字在矩阵中的行和列索引，如果未找到则返回 (-1, -1)。返回的元组形式为 (row_index, col_index)，其中row_index表示行号，col_index表示列号。
    """
    row_num = vec.shape[0]  # 获取矩阵`vec`的行数，即棋盘的行数
    line_num = vec.shape[1]  # 获取矩阵`vec`的列数，即棋盘的列数
    for i in range(row_num):
        for j in range(line_num):
            if num == vec[i][j]:  # 遍历矩阵中的每个元素，当找到与`num`相等的元素时
                return i, j  # 返回该元素的行和列索引
    return -1, -1  # 如果遍历完整个矩阵都没有找到`num`，则返回 (-1, -1)


def get_actions(vec):
    """
    此函数根据当前矩阵`vec`中0（空格）的位置，确定空格可以移动的方向。

    参数:
    vec (numpy.ndarray): 当前状态矩阵，代表了8数码问题中当前棋盘的状态。

    返回:
    list: 包含可移动方向的元组列表，每个元组表示一个方向，如 (0, 1)表示向右移动，(0, -1)表示向左移动，(1, 0)表示向下移动，(-1, 0)表示向上移动。
    """
    row_num = vec.shape[0]  # 获取矩阵`vec`的行数
    line_num = vec.shape[1]  # 获取矩阵`vec`的列数
    (x, y) = get_location(vec, 0)  # 获取矩阵中0（空格）的位置，返回的是一个元组 (x, y)，其中x是行索引，y是列索引
    action = [(0, 1), (0, -1), (1, 0), (-1, 0)]  # 初始化可移动方向列表，包含了上下左右四个方向
    if x == 0:
        action.remove((-1, 0))  # 如果空格在第一行（行索引为0），则不能向上移动，从可移动方向列表中移除向上的方向 (-1, 0)
    if y == 0:
        action.remove((0, -1))  # 如果空格在第一列（列索引为0），则不能向左移动，从可移动方向列表中移除向左的方向 (0, -1)
    if x == row_num - 1:
        action.remove((1, 0))  # 如果空格在最后一行（行索引为`row_num - 1`），则不能向下移动，从可移动方向列表中移除向下的方向 (1, 0)
    if y == line_num - 1:
        action.remove((0, 1))  # 如果空格在最后一列（列索引为`line_num - 1`），则不能向右移动，从可移动方向列表中移除向右的方向 (0, 1)
    return list(action)  # 返回经过筛选后的可移动方向列表


def result(vec, action):
    """
    根据给定的移动方向`action`，对当前矩阵`vec`进行元素移动操作，模拟8数码问题中的棋子移动。

    参数:
    vec (numpy.ndarray): 当前状态矩阵，代表了8数码问题中当前棋盘的状态。
    action (tuple): 表示移动方向的元组，如 (0, 1) 表示向右移动，其中第一个元素表示行方向的移动偏移量，第二个元素表示列方向的移动偏移量。

    返回:
    numpy.ndarray: 移动后的新矩阵，代表了执行移动操作后的棋盘状态。
    """
    (x, y) = get_location(vec, 0)  # 获取当前矩阵中0（空格）的位置
    (a, b) = action  # 解包移动方向元组，`a`表示行方向的移动量，`b`表示列方向的移动量
    n = vec[x + a][y + b]  # 获取要移动的元素（即空格旁边的元素），通过空格的位置加上移动方向来确定要移动的元素位置
    s = copy.deepcopy(vec)  # 复制当前矩阵，用于生成新矩阵，这样不会修改原始矩阵
    s[x + a][y + b] = 0  # 将目标位置（即将要移动到的空格位置）设为0（空格）
    s[x][y] = n  # 将移动的元素放置到空格位置
    return s  # 返回移动后的新矩阵


def get_ManhattanDis(vec1, vec2):
    """
    计算两个矩阵`vec1`和`vec2`之间的曼哈顿距离，用于评估当前状态与目标状态的差异程度。

    参数:
    vec1 (numpy.ndarray): 目标状态矩阵，代表了8数码问题中的目标棋盘状态。
    vec2 (numpy.ndarray): 当前状态矩阵，代表了8数码问题中的当前棋盘状态。

    返回:
    int: 曼哈顿距离总和，即每个元素与目标位置的水平和垂直距离之和。这个距离可以用来衡量当前状态离目标状态的远近程度，是启发式搜索算法中的一个重要评估指标。
    """
    line_num = vec1.shape[1]  # 获取目标矩阵`vec1`的列数
    row_num = vec1.shape[0]  # 获取目标矩阵`vec1`的行数
    dis = 0  # 初始化曼哈顿距离总和为0
    for i in range(row_num):
        for j in range(line_num):
            if vec1[i][j]!= vec2[i][j] and vec2[i][j]!= 0:  # 对于当前矩阵和目标矩阵中不相同且不为0（空格）的元素
                k, m = get_location(vec1, vec2[i][j])  # 获取该元素在目标矩阵中的位置
                d = abs(i - k) + abs(j - m)  # 计算该元素与目标位置的曼哈顿距离，即水平距离和垂直距离之和
                dis += d  # 将该元素的曼哈顿距离累加到总距离中
    return dis  # 返回计算得到的曼哈顿距离总和

def expand(p, actions, step):
    """
    扩展当前节点，生成子节点。该函数基于当前节点的信息、可移动方向列表和当前步数，生成所有可能的子节点。

    参数:
    p (dict): 当前节点，是一个字典，包含'vec'（矩阵）、'dis'（距离）、'step'（步数）等信息。其中'vec'表示当前节点对应的8数码矩阵状态，'dis'是某种距离度量（在后续代码中用于不同估价函数计算），'step'表示到达该节点已经走过的步数。
    actions (list): 可移动方向列表，每个元素是一个表示移动方向的元组，如 (0, 1) 表示向右移动。该列表确定了从当前节点状态下，空格（0）可以移动的方向。
    step (int): 当前已走步数，用于计算子节点的步数信息。

    返回:
    list: 包含子节点信息的字典列表，每个子节点字典包含 'parent'（父节点）、'vec'（矩阵）、'dis'（距离）、'step'（步数）、'action'（可移动方向）等信息。这些子节点代表了从当前节点通过一次移动可以到达的所有可能状态。
    """
    children = []
    for action in actions:
        child = {}
        child['parent'] = p  # 将当前节点设置为子节点的父节点，用于回溯路径
        child['vec'] = result(p['vec'], action)  # 根据当前节点的矩阵状态和移动方向，得到移动后的新矩阵状态
        w_n = sum(1 for i in range(3) for j in range(3) if
                  goal['vec'][i][j]!= child['vec'][i][j] and child['vec'][i][j]!= 0)
        # 计算子节点中错放棋子的个数w(n)，通过遍历3x3矩阵，比较每个位置的元素与目标矩阵是否不同且不为0（空格），如果是则计数加1
        p_n = get_ManhattanDis(goal['vec'], child['vec'])
        # 计算子节点的曼哈顿距离总和p(n)，调用get_ManhattanDis函数计算当前子节点矩阵与目标矩阵的曼哈顿距离
        child['dis_w'] = step + 1 + w_n  # 计算使用w(n)估价函数时子节点的距离值，等于当前步数加1（表示移动一步）再加上错放棋子个数w(n)
        child['dis_p'] = step + 1 + p_n  # 计算使用p(n)估价函数时子节点的距离值，等于当前步数加1（表示移动一步）再加上曼哈顿距离总和p(n)
        child['step'] = step + 1  # 更新子节点的步数，比父节点多走一步
        child['action'] = get_actions(child['vec'])  # 获取子节点新矩阵状态下的可移动方向列表
        children.append(child)  # 将生成的子节点添加到子节点列表中
    return children  # 返回包含所有子节点信息的列表


def node_sort_w(nodelist):
    """
    按照节点中字典的距离字段（使用w(n)的估价函数）对列表进行排序，从小到大。

    参数:
    nodelist (list): 包含节点信息的字典列表，每个字典包含节点的各种属性，如'vec'、'dis_w'等。

    返回:
    list: 排序后的节点列表，按照节点字典中'dis_w'键对应的值从小到大排序。排序后的列表中，距离值较小的节点将排在前面，这有助于在搜索算法中优先选择更有希望的节点进行扩展。
    """
    return sorted(nodelist, key=itemgetter('dis_w'))
    # 使用sorted函数对节点列表进行排序，key参数指定按照节点字典中的'dis_w'键对应的值进行排序，排序结果是一个新的列表，原列表保持不变


def node_sort_p(nodelist):
    """
    按照节点中字典的距离字段（使用p(n)的估价函数）对列表进行排序，从小到大。

    参数:
    nodelist (list): 包含节点信息的字典列表，与node_sort_w函数中的参数类似。

    返回:
    list: 排序后的节点列表，按照节点字典中'dis_p'键对应的值从小到大排序。同样，排序后的列表有助于在搜索过程中根据p(n)估价函数选择更优的节点进行扩展。
    """
    return sorted(nodelist, key=itemgetter('dis_p'))
    # 与node_sort_w函数类似，只是这里按照'dis_p'键对应的值进行排序


def get_input(num):
    """
    获取用户输入的矩阵。

    参数:
    num (int): 矩阵的行数（对于8数码问题为3），用于确定需要接收多少行的输入来构建矩阵。

    返回:
    list: 二维列表表示的矩阵，其中每个子列表代表矩阵的一行，元素为整数类型，表示8数码问题中的棋子数字或空格（0）。
    """
    A = []
    for i in range(num):
        temp = []
        p = []
        s = input()  # 接收用户输入的一行字符串，代表矩阵的一行数字，数字之间用空格分隔
        temp = s.split(' ')  # 将输入的字符串按照空格分割成字符串列表
        for t in temp:
            t = int(t)  # 将字符串转换为整数
            p.append(t)  # 将转换后的整数添加到当前行的列表中
        A.append(p)  # 将当前行的列表添加到矩阵列表A中
    return A  # 返回构建好的二维列表矩阵


def get_parent(node):
    """
    获取节点的父节点。

    参数:
    node (dict): 包含 'parent' 信息的节点字典，节点字典中'parent'键对应的值是其父节点的信息（也是一个字典）。

    返回:
    dict: 父节点字典，返回节点的父节点信息。
    """
    q = {}
    q = node['parent']  # 从节点字典中获取父节点信息
    return q  # 返回父节点字典


def get_matrices():
    print('请输入矩阵的行数（对于8数码问题应为3）')
    num = int(input())  # 获取用户输入的矩阵行数
    print("请输入初始矩阵A")
    A = get_input(num)  # 调用get_input函数获取初始矩阵A的二维列表表示
    print("请输入目标矩阵B")
    B = get_input(num)  # 调用get_input函数获取目标矩阵B的二维列表表示
    return np.array(A), np.array(B)  # 将获取到的初始矩阵A和目标矩阵B转换为numpy数组并返回

def test_w(A, B, resultfile):
    """
    使用w(n)估价函数进行测试的函数，实现了A*算法的搜索过程，从初始状态开始，通过不断扩展节点，寻找目标状态。

    参数:
    A (numpy.ndarray): 初始矩阵，表示8数码问题的初始状态。
    B (numpy.ndarray): 目标矩阵，表示8数码问题的目标状态。
    resultfile (str): 结果文件名，用于保存搜索结果到文件中，文件名后缀会添加'_w.txt'以区分使用w(n)估价函数的结果。
    """
    openlist_w = []  # 初始化open表（优先队列），用于存储待扩展的节点，这里使用列表实现，实际应用中可以使用更高效的数据结构，如堆
    close_w = []  # 初始化close表，用于存储已经扩展过的节点

    goal['vec'] = B  # 设置全局目标状态为输入的目标矩阵B
    p = {}
    p['vec'] = A  # 将初始矩阵A设置为当前节点p的矩阵状态
    p['dis_w'] = 0  # 初始化当前节点p使用w(n)估价函数的距离为0
    p['step'] = 0  # 初始化当前节点p的步数为0
    p['action'] = get_actions(p['vec'])  # 获取初始矩阵状态下的可移动方向列表
    p['parent'] = {}  # 当前节点p的父节点初始化为空字典

    if (p['vec'] == goal['vec']).all():
        return  # 如果初始状态就是目标状态，直接返回，无需进行搜索

    openlist_w.append(p)  # 将初始节点p添加到open表中

    start_CPU_w = time.perf_counter()  # 记录开始时间，用于计算CPU运行时间

    while openlist_w:  # 当open表不为空时，循环进行搜索
        children_w = []
        node_w = openlist_w.pop(0)  # 从open表中取出第一个节点（根据排序，该节点具有最小的dis_w值）
        close_w.append(node_w)  # 将取出的节点添加到close表中，表示已经扩展过
        if (node_w['vec'] == goal['vec']).all():
            # 如果取出的节点是目标状态，结束搜索
            end_CPU_w = time.perf_counter()
            with open(resultfile + '_w.txt', 'w', encoding='utf-8') as h_w:
                h_w.write('搜索树规模（w(n)）:' + str(len(openlist_w) + len(close_w)) + '\n')
                # 计算并写入搜索树规模，即open表和close表中节点的总数
                h_w.write('close（w(n)）:' + str(len(close_w)) + '\n')
                # 写入close表中节点的数量
                h_w.write('openlist（w(n)）:' + str(len(openlist_w)) + '\n')
                # 写入open表中节点的数量
                h_w.write('cpu运行时间（w(n)）:' + str(end_CPU_w - start_CPU_w) + '\n')
                # 计算并写入CPU运行时间
                h_w.write('路径长（w(n)）:' + str(node_w['dis_w']) + '\n')
                # 写入到达目标状态的路径长度（使用w(n)估价函数计算的距离）
                h_w.write('解的路径（w(n)）:' + '\n')
                way_w = []
                while close_w:
                    way_w.append(node_w['vec'])
                    node_w = get_parent(node_w)
                    if (node_w['vec'] == p['vec']).all():
                        way_w.append(node_w['vec'])
                        break
                # 通过回溯父节点，构建从初始状态到目标状态的路径
                for i, vec in enumerate(reversed(way_w)):
                    h_w.write(str(i) + '\n')
                    h_w.write(str(vec) + '\n')
                    # 将路径中的每个节点状态写入文件
            break
        children_w = expand(node_w, node_w['action'], node_w['step'])
        # 扩展当前节点，生成子节点列表，每个子节点包含了新的矩阵状态、距离、步数、父节点等信息
        for child_w in children_w:
            f_w = False
            flag_w = False
            for i in range(len(openlist_w)):
                if (child_w['vec'] == openlist_w[i]['vec']).all():
                    # 如果子节点的矩阵状态已经在open表中
                    if child_w['dis_w'] < openlist_w[i]['dis_w']:
                        del openlist_w[i]
                        openlist_w.append(child_w)
                        # 如果新的子节点距离更小，更新open表中的节点
                    f_w = True
                    break
            for i in range(len(close_w)):
                if (child_w['vec'] == close_w[i]['vec']).all():
                    flag_w = True
                    break
                    # 如果子节点的矩阵状态已经在close表中，设置标志位
            if f_w == False and flag_w == False:
                openlist_w.append(child_w)
                # 如果子节点不在open表和close表中，将其添加到open表中
        openlist_w = node_sort_w(openlist_w)
        # 对open表按照节点的dis_w值进行排序，确保下次取出的节点具有最小的dis_w值


def test_p(A, B, resultfile):
    """
    使用p(n)估价函数进行测试的函数，与test_w函数类似，实现了A*算法的搜索过程，但使用p(n)估价函数来评估节点。

    参数:
    A (numpy.ndarray): 初始矩阵，同test_w函数中的A，表示8数码问题的初始棋盘状态。
    B (numpy.ndarray): 目标矩阵，同test_w函数中的B，表示8数码问题的目标棋盘状态。
    resultfile (str): 结果文件名，用于保存搜索结果到文件中，文件名后缀会添加'_p.txt'以区分使用p(n)估价函数的结果。
    """
    openlist_p = []  # 初始化open表（优先队列），用于存储待扩展的节点，这里使用列表实现，实际应用中可以使用更高效的数据结构，如堆。在使用p(n)估价函数的搜索过程中，该表用于存放未处理但有潜力的节点。
    close_p = []  # 初始化close表，用于存储已经扩展过的节点。在使用p(n)估价函数的搜索过程中，该表用于记录已经检查过的节点。

    goal['vec'] = B  # 设置全局目标状态为输入的目标矩阵B，使得后续计算中可以参照此目标状态进行估价。
    p = {}
    p['vec'] = A  # 将初始矩阵A设置为当前节点p的矩阵状态，作为搜索的起始点。
    p['dis_p'] = 0  # 初始化当前节点p使用p(n)估价函数的距离为0，因为起始点到自身的距离为0。
    p['step'] = 0  # 初始化当前节点p的步数为0，搜索从初始状态开始，步数为0。
    p['action'] = get_actions(p['vec'])  # 获取初始矩阵状态下的可移动方向列表，即确定从初始状态可以进行哪些移动操作。
    p['parent'] = {}  # 当前节点p的父节点初始化为空字典，因为它是起始节点，没有父节点。

    if (p['vec'] == goal['vec']).all():
        return  # 如果初始状态就是目标状态，直接返回，无需进行搜索。

    openlist_p.append(p)  # 将初始节点p添加到open表中，准备开始搜索。

    start_CPU_p = time.perf_counter()  # 记录开始时间，用于计算CPU运行时间，精确统计使用p(n)估价函数搜索过程所花费的时间。

    while openlist_p:  # 当open表不为空时，循环进行搜索，只要还有未处理的节点，就继续探索。
        children_p = []
        node_p = openlist_p.pop(0)  # 从open表中取出第一个节点（根据排序，该节点具有最小的dis_p值），优先选择估价函数值最小的节点进行扩展。
        close_p.append(node_p)  # 将取出的节点添加到close表中，表示已经扩展过，避免重复处理。
        if (node_p['vec'] == goal['vec']).all():
            # 如果取出的节点是目标状态，结束搜索。
            end_CPU_p = time.perf_counter()
            with open(resultfile + '_p.txt', 'w', encoding='utf-8') as h_p:
                h_p.write('搜索树规模（p(n)）:' + str(len(openlist_p) + len(close_p)) + '\n')
                # 计算并写入搜索树规模，即open表和close表中节点的总数，反映了搜索过程中总共涉及的节点数量。
                h_p.write('close（p(n)）:' + str(len(close_p)) + '\n')
                # 写入close表中节点的数量，即已经扩展过的节点数量。
                h_p.write('openlist（p(n)）:' + str(len(openlist_p)) + '\n')
                # 写入open表中节点的数量，即尚未扩展的节点数量。
                h_p.write('cpu运行时间（p(n)）:' + str(end_CPU_p - start_CPU_p) + '\n')
                # 计算并写入CPU运行时间，展示使用p(n)估价函数完成搜索所消耗的时间。
                h_p.write('路径长（p(n)）:' + str(node_p['dis_p']) + '\n')
                # 写入到达目标状态的路径长度（使用p(n)估价函数计算的距离），体现从初始状态到目标状态的步数估计。
                h_p.write('解的路径（p(n)）:' + '\n')
                way_p = []
                while close_p:
                    way_p.append(node_p['vec'])
                    node_p = get_parent(node_p)
                    if (node_p['vec'] == p['vec']).all():
                        way_p.append(node_p['vec'])
                        break
                # 通过回溯父节点，构建从初始状态到目标状态的路径，记录搜索过程中实际走过的状态序列。
                for i, vec in enumerate(reversed(way_p)):
                    h_p.write(str(i) + '\n')
                    h_p.write(str(vec) + '\n')
                    # 将路径中的每个节点状态写入文件，按顺序展示从初始到目标的状态变化。
            break
        children_p = expand(node_p, node_p['action'], node_p['step'])
        # 扩展当前节点，生成子节点列表，每个子节点包含了新的矩阵状态、距离、步数、父节点等信息，基于当前节点探索下一步可能的状态。
        for child_p in children_p:
            f_p = False
            flag_p = False
            for i in range(len(openlist_p)):
                if (child_p['vec'] == openlist_p[i]['vec']).all():
                    # 如果子节点的矩阵状态已经在open表中。
                    if child_p['dis_p'] < openlist_p[i]['dis_p']:
                        del openlist_p[i]
                        openlist_p.append(child_p)
                        # 如果新的子节点使用p(n)估价函数计算的距离更小，更新open表中的节点，以保证open表中的节点始终是最优的。
                    f_p = True
                    break
            for i in range(len(close_p)):
                if (child_p['vec'] == close_p[i]['vec']).all():
                    flag_p = True
                    break
                    # 如果子节点的矩阵状态已经在close表中，设置标志位，表示该子节点已经被处理过。
            if f_p == False and flag_p == False:
                openlist_p.append(child_p)
                # 如果子节点不在open表和close表中，将其添加到open表中，等待后续处理。
        openlist_p = node_sort_p(openlist_p)
        # 对open表按照节点的dis_p值进行排序，确保下次取出的节点具有最小的dis_p值，使得搜索朝着目标状态更有希望的方向进行。


if __name__ == "__main__":
    A, B = get_matrices()
    print("请输入结果文件名（用于保存结果）")
    resultfile = input()
    test_w(A, B, resultfile)
    test_p(A, B, resultfile)