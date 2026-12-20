# 通过传入的列表寻找结果
'''
1.遍历规则集：函数首先遍历data_process_list中的每一条规则（特性列表）。对于每条规则，它检查process_data_list（即用户提供的特性列表）是否包含规则中的所有特性。
2.匹配成功：如果找到了一个完全匹配的规则（即规则中的所有特性都存在于process_data_list中），函数会进一步检查这条规则对应的结果（data_result_list中的相应元素）是否已经是最终结果（即是否存在于result_list中）。
    不是最终结果：如果结果不是最终的，函数会尝试将这个结果添加到process_data_list中，并递归调用find_data函数，希望在新增了结果后的特性列表中能找到最终结果。
               这里有一个重要的点，即函数通过pop方法移除了已经处理过的规则和结果，以避免在后续迭代中重复处理。
    是最终结果：如果结果是最终的，函数将这条规则和结果记录在dict_input中，并返回1，表示找到了最终结果。
3.递归调用：当函数递归调用自身时，它可能会传入一个扩展了新结果的process_data_list。这个新列表包含了原始的用户输入特性以及通过推理得到的新特性（即规则对应的结果）。
4.终止条件：递归会在以下几种情况下终止：
          找到了一个最终结果，此时find_data返回1。
          遍历完所有规则后没有找到满足条件的规则或最终结果，此时递归调用会自然结束，但函数会返回0
          （虽然在这个代码示例中，递归调用的返回值处理可能不完全正确，因为它在找到第一个匹配项后就返回了，没有遍历完所有规则）。
5.返回值：虽然函数设计为在找到最终结果时返回1，但由于递归调用和pop方法的使用，函数的实际返回值处理可能比较复杂，且在当前代码示例中，可能存在逻辑上的缺陷（如提前返回导致的未完全遍历）。
'''


def find_data(process_data_list):
    # 依次进行循环查找并对过程排序
    for epoch, data_process in enumerate(data_process_list):
        # 用于判断此过程是否成立
        num = 0
        for i in process_data_list:
            if i in data_process:
                num += 1
        # 过程成立则数值相同，可以进入下一步
        if num == len(data_process):
            # 此过程中结果是否为最终结果，不是将此过程结果加入到过程中
            if data_result_list[epoch] not in result_list:
                # 弹出过程和此过程结果，因为此过程已经进行过，此结果存入需要查找的过程中
                result = data_result_list.pop(epoch)
                process = data_process_list.pop(epoch)
                # 判断结果是否已经存在过程中，存在则重新寻找，不存在则加入过程，并将其存入最终结果
                if result not in process_data_list:
                    dict_input['，'.join(process)] = result
                    end_result = find_data(process_data_list + [result])
                    if end_result == 1:
                        return 1
                    else:
                        return 0
                # 存在则直接寻找
                else:
                    end_result = find_data(process_data_list)
                    if end_result == 1:
                        return 1
                    else:
                        return 0
            # 找到最终结果，取出结果后返回
            else:
                process = data_process_list.pop(epoch)
                dict_input['，'.join(process)] = data_result_list[epoch]
                return 1


if __name__ == '__main__':
    # 用于储存中间过程
    data_process_list = []
    # 用于存储过程对应的结果
    data_result_list = []
    # 存储用于查询的数据
    list_data = []
    # 用于存储输出结果
    dict_input = {}

    # 规则库
    txt = '''有毛发，是哺乳动物
有奶，是哺乳动物
有羽毛，是鸟
会飞，会下蛋，是鸟
吃肉，是肉食动物
有犬齿，有爪，眼盯前方，是食肉动物
是哺乳动物，有蹄，是蹄类动物
是哺乳动物，是咀嚼反刍动物，是蹄类动物
是哺乳动物，是食肉动物，是黄褐色，身上有暗斑点，金钱豹
是哺乳动物，是肉食动物，是黄褐色，身上有黑色条纹，虎
是蹄类动物，有长脖子，有长腿，身上有暗斑点，长颈鹿
是蹄类动物，身上有黑色条纹，斑马
是鸟，有长脖子，有长腿，不会飞，有黑白二色，鸵鸟
是鸟，会游泳，不会飞，有黑白二色，企鹅
是鸟，善飞，不怕风浪，海燕'''
    # 将数据预处理
    datas = txt.split('\n')
    for data in datas:
        data = data.split('，')
        data_process_list.append(data[:-1])
        # print("data_process_list:")
        # print(data_process_list)
        data_result_list.append(data[-1].replace('\n', ''))
        # print("data_result_list")
        # print(data_result_list)
    # data_process_list 将只包含特征的集合，data_result_list 将只包含相应的动物名称
    # 最终结果列表
    result_list = ['海燕', '鸵鸟', '斑马', '长颈鹿', '虎', '金钱豹', '企鹅']
    # 数据库对应的过程
    database = {'1': '有毛发', '2': '有奶', '3': '有羽毛', '4': '会飞', '5': '会下蛋', '6': '吃肉', '7': '有犬齿',
                '8': '有爪', '9': '眼盯前方', '10': '有蹄', '11': '是咀嚼反刍动物', '12': '是黄褐色',
                '13': '身上有暗斑点', '14': '身上有黑色条纹',
                '15': '有长脖子', '16': '有长腿', '17': '不会飞', '18': '会游泳', '19': '有黑白二色', '20': '善飞',
                '21': '是哺乳动物',
                '22': '是鸟', '23': '是食肉动物', '24': '是蹄类动物', '25': '金钱豹', '26': '虎', '27': '长颈鹿',
                '28': '斑马',
                '29': '鸵鸟', '30': '企鹅', '31': '海燕'}
    # 循环进行输入，直到碰见0后退出
    while 1:
        term = input("")
        if term == '0':
            break
        if database[term] not in list_data:
            list_data.append(database[term])
    # 打印前提条件
    print('前提条件为：')
    print(' '.join(list_data) + '\n')
    # 进行递归查找，直到找到最终结果,返回1则找到最终结果
    end_result = find_data(list_data)
    if end_result == 1:
        print('推理过程如下：')
        # 将结果进行打印
        for i in dict_input.keys():
            print(f"{i}->{dict_input[i]}")
            # 得到最终结果即输出所识别动物
            if dict_input[i] in result_list:
                print(f'所识别的动物为{dict_input[i]}')
    else:
        # 将结果进行打印
        print('找不到结果')
        for i in dict_input.keys():
            print(f"{i}->{dict_input[i]}")
