import numpy as np  # 导入NumPy库用于数值计算
import pandas as pd  # 导入Pandas库用于数据处理
import skfuzzy as fuzz  # 导入scikit-fuzzy库用于模糊逻辑控制
from skfuzzy import control as ctrl  # 从scikit-fuzzy库中导入控制模块
import matplotlib.pyplot as plt  # 导入Matplotlib库用于绘图

# 创建输入变量：污泥和油脂
mud = ctrl.Antecedent(np.arange(0, 101, 1), 'mud')  # 定义污泥的模糊变量，范围为0到100
oil = ctrl.Antecedent(np.arange(0, 101, 1), 'oil')  # 定义油脂的模糊变量，范围为0到100

# 创建输出变量：洗涤时间
wash_time = ctrl.Consequent(np.arange(0, 61, 1), 'wash_time')  # 定义洗涤时间的模糊输出，范围为0到60分钟

# 定义模糊集及隶属函数
# 污泥的隶属函数
mud['SD'] = fuzz.trimf(mud.universe, [0, 0, 50])  # SD: 少量污泥
mud['MD'] = fuzz.trimf(mud.universe, [0, 50, 100])  # MD: 中等污泥
mud['LD'] = fuzz.trimf(mud.universe, [50, 100, 100])  # LD: 大量污泥

# 油脂的隶属函数
oil['NG'] = fuzz.trimf(oil.universe, [0, 0, 50])  # NG: 没有油脂
oil['MG'] = fuzz.trimf(oil.universe, [0, 50, 100])  # MG: 中等油脂
oil['LG'] = fuzz.trimf(oil.universe, [50, 100, 100])  # LG: 大量油脂

# 洗涤时间的隶属函数
wash_time['VS'] = fuzz.trimf(wash_time.universe, [0, 0, 10])  # VS: 非常短
wash_time['S'] = fuzz.trimf(wash_time.universe, [0, 10, 25])  # S: 短
wash_time['M'] = fuzz.trimf(wash_time.universe, [10, 25, 40])  # M: 中等
wash_time['L'] = fuzz.trimf(wash_time.universe, [25, 40, 60])  # L: 长
wash_time['VL'] = fuzz.trimf(wash_time.universe, [40, 60, 60])  # VL: 非常长

# 绘制隶属函数图便于观察
mud.view()  # 绘制污泥的隶属函数图
plt.show()  # 显示图形
oil.view()  # 绘制油脂的隶属函数图
plt.show()  # 显示图形
wash_time.view()  # 绘制洗涤时间的隶属函数图
plt.show()  # 显示图形

# 定义模糊规则
rules = [
    ctrl.Rule(mud['SD'] & oil['NG'], wash_time['VS']),  # 规则1：少量污泥且没有油脂 -> 非常短的洗涤时间
    ctrl.Rule(mud['SD'] & oil['MG'], wash_time['S']),   # 规则2：少量污泥且中等油脂 -> 短的洗涤时间
    ctrl.Rule(mud['SD'] & oil['LG'], wash_time['M']),   # 规则3：少量污泥且大量油脂 -> 中等洗涤时间
    ctrl.Rule(mud['MD'] & oil['NG'], wash_time['S']),   # 规则4：中等污泥且没有油脂 -> 短的洗涤时间
    ctrl.Rule(mud['MD'] & oil['MG'], wash_time['M']),   # 规则5：中等污泥且中等油脂 -> 中等洗涤时间
    ctrl.Rule(mud['MD'] & oil['LG'], wash_time['L']),   # 规则6：中等污泥且大量油脂 -> 长的洗涤时间
    ctrl.Rule(mud['LD'] & oil['NG'], wash_time['M']),   # 规则7：大量污泥且没有油脂 -> 中等洗涤时间
    ctrl.Rule(mud['LD'] & oil['MG'], wash_time['L']),   # 规则8：大量污泥且中等油脂 -> 长的洗涤时间
    ctrl.Rule(mud['LD'] & oil['LG'], wash_time['VL']),  # 规则9：大量污泥且大量油脂 -> 非常长的洗涤时间
]

# 创建控制系统及模拟
wash_time_ctrl = ctrl.ControlSystem(rules)  # 创建控制系统
washing_sim = ctrl.ControlSystemSimulation(wash_time_ctrl)  # 创建控制系统模拟

# 输入值

# 输入值
mud_input = float(input("请输入污泥的输入值（0到100之间）："))  # 获取用户输入的污泥值
oil_input = float(input("请输入油脂的输入值（0到100之间）："))  # 获取用户输入的油脂值

washing_sim.input['mud'] = mud_input  # 将污泥输入值传递给模拟器
washing_sim.input['oil'] = oil_input  # 将油脂输入值传递给模拟器

# 计算
washing_sim.compute()  # 计算洗涤时间输出

# 定义输入变量并计算隶属度
# 计算污泥的隶属度
mud_sd_membership = fuzz.interp_membership(mud.universe, mud['SD'].mf, mud_input)  # SD的隶属度
mud_md_membership = fuzz.interp_membership(mud.universe, mud['MD'].mf, mud_input)  # MD的隶属度
mud_ld_membership = fuzz.interp_membership(mud.universe, mud['LD'].mf, mud_input)  # LD的隶属度

# 计算油脂的隶属度
oil_ng_membership = fuzz.interp_membership(oil.universe, oil['NG'].mf, oil_input)  # NG的隶属度
oil_mg_membership = fuzz.interp_membership(oil.universe, oil['MG'].mf, oil_input)  # MG的隶属度
oil_lg_membership = fuzz.interp_membership(oil.universe, oil['LG'].mf, oil_input)  # LG的隶属度

# 输出各隶属度
print(f"污泥量: {mud_input}, SD隶属度: {mud_sd_membership:.2f}, MD隶属度: {mud_md_membership:.2f}, LD隶属度: {mud_ld_membership:.2f}")
print(f"油脂量: {oil_input}, NG隶属度: {oil_ng_membership:.2f}, MG隶属度: {oil_mg_membership:.2f}, LG隶属度: {oil_lg_membership:.2f}")

# 根据最大隶属度确定等级
mud_levels = {'SD': mud_sd_membership, 'MD': mud_md_membership, 'LD': mud_ld_membership}  # 污泥等级及其隶属度
oil_levels = {'NG': oil_ng_membership, 'MG': oil_mg_membership, 'LG': oil_lg_membership}  # 油脂等级及其隶属度

# 选择最大隶属度的等级
mud_level = max(mud_levels, key=mud_levels.get)  # 污泥等级
oil_level = max(oil_levels, key=oil_levels.get)  # 油脂等级

# 输出确定的等级及其隶属度

print(f"污泥等级: {mud_level}，隶属度: {mud_levels[mud_level]:.2f}")
print(f"油脂等级: {oil_level}，隶属度: {oil_levels[oil_level]:.2f}")

# 打印输出结
print("洗涤时间建议为：", washing_sim.output['wash_time'], "分钟")
# 可视化输出结果
wash_time.view(sim=washing_sim)

plt.show()