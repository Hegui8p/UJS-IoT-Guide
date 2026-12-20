# 模块2：利用自选的库对爬取到的页面上的词汇进行分析（）。
import jieba
import re
from string import punctuation as Englishpunctuation    # 获取英文标点集合
from zhon.hanzi import punctuation as zhonpunctuation       # 获取中文标点集合

def fenxi( ):
    # 读取文本文件内容
    with open('paqu_result.txt', 'r', encoding='utf-8') as f:
        content = f.read()
        print(type(content
                   ))

    # 文本预处理
    for i in Englishpunctuation:
        content = content.replace(i, '')            # 删除标点符号
    for i in zhonpunctuation:
       content = content.replace(i, '')
    content = re.sub('[a-zA-Z]', '', content)       # 删除英文
    content = re.sub('[\d]', '', content)           # 删除数字
    # 文本分词
    jieba.load_userdict('custom_dict.txt')   #添加词汇

    remove_words = [u'知识', u'学习', u'网络', u'随着', u'对于', u'一个', u'可以', u'提出', u'方面', u'方法', u'智能', u'一种',u'通常', u'如果', u'我们', u'需要', u'机器', u'首页', u"\u3000", u'模型', u'数据', u'也', u'你'
                    , u'计算',  u'作者',u'应用', u'研究', u'我国', u'比如', u'国内', u'取得', u'基于', u'返回', u'博客',u'学者']  # 自定义去除词库

    words = jieba.cut(content, cut_all=False)  # 精确模式分词
    counts = {}  # 通过键值对的形式存储词语及其出现的次数
    for word in words:
        if len(word) == 1:  # 单个词语不计算在内
            continue
        elif word not in remove_words:
            counts[word] = counts.get(word, 0) + 1  # 遍历所有词语，每出现一次其对应的值加 1
    sorted_keys = sorted(
        counts.keys(), key=lambda x: counts[x], reverse=True
    )  # 对词语按照出现次数进行降序排序
    # 遍历排序后的键列表，输出对应的键和值
    with open('fenxi_result.txt', 'w',encoding='utf-8') as f:
        for key in sorted_keys:
            f.write(key + ' ' + str(counts[key]) + '\n')


def save_txt():
    fenxi()

if __name__ == "__main__":
    save_txt()
