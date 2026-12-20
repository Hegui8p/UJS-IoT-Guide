# 模块3：利用自选的数据库和相关模块，将分析的结果保存到
# 本地磁盘文件，比如数据库文件、文本文件、Excel表格等。

import sqlite3
import openpyxl
from openpyxl.styles import Border, Side, Alignment,Font

def write_lines_sq(theme):   #参数作为不同科技主题的数据库表名
    data = open('fenxi_result.txt','r',encoding='utf-8')
    datas = data.readlines()
    #print(datas)    #这里的数据类型是列表
    datas = list(tuple(item.strip().split(' ')) for item in datas)
    #print(datas)    #这一步转换成带元组的列表
    datas=datas[:20] #只录入前20
    print(datas)
    # 连接到数据库（如果不存在，则创建一个新的数据库）
    conn = sqlite3.connect('h_database.db')

    # 创建一个表，包含两个字段：名称和数量
    conn.execute(f'''CREATE TABLE IF NOT EXISTS {theme}
                    (name TEXT PRIMARY KEY, count INTEGER)''')
    # 将给定的数据插入到表中  这里需要传入一个有元组的列表
    for item in datas:
        conn.execute(f"INSERT OR REPLACE INTO {theme} (name, count) VALUES (?, ?)", item)

    # 提交更改并关闭连接
    conn.commit()
    conn.close()


def write_lines_excel():
    work_book=openpyxl.Workbook()
    sheet = work_book.active
    sheet = work_book.create_sheet('WORD_freq') #创建了一个名为'WORD_freq'的工作表（Sheet）。

    headers = ['高频词汇', '出现次数']  # 根据实际需求修改表头内容
    for col, header in enumerate(headers, start=1):
        cell=sheet.cell(row=1, column=col, value=header)
        cell.value = header
        cell.alignment = Alignment(horizontal='center')
        cell.border = Border(left=Side(style='thin'), right=Side(style='thin'), top=Side(style='thin'), bottom=Side(style='thin'))
          # 设置字体为加粗，大小为14
        cell.font = Font(bold=True, size=14)
    data = open('fenxi_result.txt','r',encoding='utf-8')
    datas = data.readlines()


    for index,row in enumerate(datas):
        #它遍历这些行和单词，将每个单词写入到Excel表格的相应位置。
        # 行号和列号都是从1开始计数的，所以index+1和col+1分别表示行号和列号。
        d = row.split()
        for col in range(len(d)):
            cell=sheet.cell(index+2,col+1,d[col])
            cell.value = d[col]
            cell.alignment = Alignment(horizontal='center')
            cell.border = Border(left=Side(style='thin'), right=Side(style='thin'), top=Side(style='thin'), bottom=Side(style='thin'))

    # 调整每列列宽大小合适
    for col in sheet.columns:
        max_length = 0
        column = col[0].column_letter
        for cell in col:
            try:
                if len(str(cell.value)) > max_length:
                    max_length = len(cell.value)
            except:
                pass
        adjusted_width = (max_length + 10)
        sheet.column_dimensions[column].width = adjusted_width

    work_book.save('word_f.xlsx')


if __name__ == "__main__":
    # 读取用户输入的字符串
    str = input("")
    # 将字符串与"database"进行拼接
    theme = str + "_table"
    # 输出结果
    print(theme)

    write_lines_excel()
    write_lines_sq(theme)
