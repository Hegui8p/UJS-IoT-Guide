import threading

empty = threading.Semaphore(5)  # 盘子上的空位数
apples = threading.Semaphore(0)  # 盘子上的苹果数
oranges = threading.Semaphore(0)  # 盘子上的橘子数

# 父亲放苹果
def father_put_apple():
    empty.acquire()
    print("父亲：放了一个苹果到盘子上。")

# 母亲放橘子
def mother_put_orange():
    empty.acquire()
    print("母亲：放了一个橘子到盘子上。")

# 儿子吃橘子
def son_eat_orange():
    oranges.acquire()
    print("儿子：吃了一个橘子。")
    empty.release()

# 女儿吃苹果
def daughter_eat_apple():
    apples.acquire()
    print("女儿：吃了一个苹果。")
    empty.release()

# 根据用户输入执行动作
def execute_action(action):
    try:
        if action == '1':
            father_put_apple()
            apples.release()
        elif action == '2':
            mother_put_orange()
            oranges.release()
        elif action == '3':
            son_eat_orange()
        elif action == '4':
            daughter_eat_apple()
        else:
            print("无效的操作，请输入 '1' :父亲放苹果, '2' :母亲放橘子, '3' :儿子吃橘子, '4' :女儿吃苹果。")
    except Exception as e:
        print("发生异常：", e)

if __name__ == "__main__":
    print("欢迎来到家庭互动模拟程序！")
    while True:
        action = input("\n请输入 '1' :父亲放苹果, '2' :母亲放橘子, '3' :儿子吃橘子, '4' :女儿吃苹果。 '5' :退出 ")

        if action == '5':
            break  # 用户选择退出

        execute_action(action)

