# -*- coding: utf-8 -*-
import pymysql


def calculate_scores(user_id):
    # 连接数据库
    conn = pymysql.connect(
        host='localhost',  # 数据库主机地址
        user='root',  # 数据库用户名
        password='041129hjg',  # 数据库密码
        database='zy'  # 数据库名称
    )
    cursor = conn.cursor()

    # 将 user_id 转换为整数类型，确保其为合适的数据类型
    user_id = int(user_id)
    # 查询用户的 64 条记录
    cursor.execute("SELECT questionid, answer FROM user_answers WHERE user_id = %s", (user_id,))
    user_answers = dict(cursor.fetchall())

    # 定义各体质的初始分数
    scores = {
        '平和体质': 0,
        '气虚体质': 0,
        '湿热体质': 0,
        '阴虚体质': 0,
        '气郁体质': 0,
        '阳虚体质': 0,
        '痰湿体质': 0,
        '血瘀体质': 0,
        '特禀体质': 0
    }
    #平和体质
    def score_pinghe():
        # 对于平和体质，将各项指标分为不同的类别进行评分
        score = 0
        # 第一类：日常状态相关问题（除 6、7 题）
        daily_questions = [1, 2]
        scores_daily_first = [10, 8, 6, 4, 2]  # 对应没有、很少、有时、经常、总是的分数
        scores_daily_second = [10, 8, 6, 4, 2]  # 对应很少、有时、经常、总是、没有的分数
        for i, qid in enumerate(daily_questions):
            answer = user_answers.get(qid)
            if i == 0:
                if answer == '没有':
                    score += scores_daily_first[0]
                elif answer == '很少':
                    score += scores_daily_first[1]
                elif answer == '有时':
                    score += scores_daily_first[2]
                elif answer == '经常':
                    score += scores_daily_first[3]
                elif answer == '总是':
                    score += scores_daily_first[4]
            elif i == 1:
                if answer == '很少':
                    score += scores_daily_second[0]
                elif answer == '有时':
                    score += scores_daily_second[1]
                elif answer == '经常':
                    score += scores_daily_second[2]
                elif answer == '总是':
                    score += scores_daily_second[3]
                elif answer == '没有':
                    score += scores_daily_second[4]
        # 第二类：生理特征相关问题
        physical_questions = [3]
        scores_physical = [10, 8, 6, 4, 2]  # 对应没有、很少、有时、经常、总是的分数
        for qid in physical_questions:
            answer = user_answers.get(qid)
            if answer == '没有':
                score += scores_physical[0]
            elif answer == '很少':
                score += scores_physical[1]
            elif answer == '有时':
                score += scores_physical[2]
            elif answer == '经常':
                score += scores_physical[3]
            elif answer == '总是':
                score += scores_physical[4]
        # 第三类：其他问题
        other_questions = [61, 62, 63, 64]
        tongue_color = user_answers.get(61)
        tongue_coat_color = user_answers.get(62)
        tongue_coat_thickness = user_answers.get(63)
        tongue_coat_greasy = user_answers.get(64)
        if tongue_color == '淡红' and tongue_coat_color == '白' and tongue_coat_thickness == '薄' and tongue_coat_greasy == '非油腻':
            score += 0  # 这里修改为 0 分
        final_score = score // 3  # 最终的评分等于总评分的三分之一
        return final_score

    #气虚体质评分规则
    def score_qi_deficiency():
        score = 0
        qi_questions = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]
        for qid in qi_questions:
            answer = user_answers.get(qid)
            score += 0  # 修改为全部加 0 分
        personality_questions = [11, 12, 13, 14]
        for qid in personality_questions:
            answer = user_answers.get(qid)
            score += 0  # 修改为全部加 0 分
        # 为第 17 和 18 个问题添加特殊计分规则
        special_questions = [17, 18]
        scores_special = [10, 8, 6, 4, 2]  # 对应总是、经常、有时、很少、没有的分数
        for i, qid in enumerate(special_questions):
            answer = user_answers.get(qid)
            if answer == '总是':
                score += scores_special[0]
            elif answer == '经常':
                score += scores_special[1]
            elif answer == '有时':
                score += scores_special[2]
            elif answer == '很少':
                score += scores_special[3]
            elif answer == '没有':
                score += scores_special[4]
        # 其他问题，根据平和体质的计分方式反向计分
        for qid in range(1, 65):
            if qid not in qi_questions + personality_questions + special_questions:
                answer = user_answers.get(qid)
                score += 0  # 修改为全部加 0 分
        final_score = score // 2  # 最终的评分等于总评分的二分之一
        return final_score

    # 湿热体质的评分规则
    def score_damp_heat():
        score = 0
        damp_heat_questions = [1, 2, 3, 4, 5, 6]
        for qid in damp_heat_questions:
            answer = user_answers.get(qid)
            score += 0  # 修改为全部加 0 分
        # 为第 22 和 23 个问题添加特殊计分规则
        special_questions = [22, 23]
        scores_special = [10, 8, 6, 4, 2]  # 对应没有、很少、有时、经常、总是的分数
        for i, qid in enumerate(special_questions):
            answer = user_answers.get(qid)
            if answer == '总是':
                score += scores_special[4]
            elif answer == '经常':
                score += scores_special[3]
            elif answer == '有时':
                score += scores_special[2]
            elif answer == '很少':
                score += scores_special[1]
            elif answer == '没有':
                score += scores_special[0]
        # 其他问题，根据平和体质的计分方式反向计分
        for qid in range(1, 65):
            if qid not in damp_heat_questions + special_questions:
                answer = user_answers.get(qid)
                score += 0  # 修改为全部加 0 分
        final_score = score // 2  # 最终的评分等于总评分的二分之一
        return final_score

    # 阴虚体质的评分规则
    def score_yin_deficiency():
        score = 0
        yin_questions = [1, 2, 3, 4, 5, 6, 7]
        special_questions = [3, 14]
        scores_special = [10, 8, 6, 4, 2]  # 对应总是、经常、有时、很少、没有的分数
        for qid in yin_questions:
            answer = user_answers.get(qid)
            if qid in special_questions:
                if answer == '总是':
                    score += scores_special[0]
                elif answer == '经常':
                    score += scores_special[1]
                elif answer == '有时':
                    score += scores_special[2]
                elif answer == '很少':
                    score += scores_special[3]
                elif answer == '没有':
                    score += scores_special[4]
            else:
                score += 0  # 除特殊问题外，其他 yin_questions 中的问题加 0 分
        tongue_question = [61, 62, 63, 64]
        tongue_score = 0
        tongue_color = user_answers.get(61)
        tongue_coat_thickness = user_answers.get(63)
        if tongue_color == '红' and tongue_coat_thickness == '少':
            tongue_score += 0  # 这里修改为加 0 分
        score += tongue_score
        # 其他问题，根据平和体质的计分方式反向计分
        for qid in range(1, 65):
            if qid not in yin_questions + tongue_question:
                answer = user_answers.get(qid)
                score += 0  # 修改为全部加 0 分
        final_score = score // 2  # 最终的评分等于总评分的二分之一
        return final_score

    # 气郁体质的评分规则
    def score_qi_stagnation():
        score = 0
        qi_stagnation_questions = [1, 2, 3, 4, 5, 6, 7, 8]
        for qid in qi_stagnation_questions:
            answer = user_answers.get(qid)
            score += 0  # 对于 qi_stagnation_questions 中的问题全部加 0 分
        # 为第 31 和 35 个问题添加特殊计分规则
        special_questions = [31, 35]
        scores_special = [10, 8, 6, 4, 2]  # 对应总是、经常、有时、很少、没有的分数
        for i, qid in enumerate(special_questions):
            answer = user_answers.get(qid)
            if answer == '总是':
                score += scores_special[0]
            elif answer == '经常':
                score += scores_special[1]
            elif answer == '有时':
                score += scores_special[2]
            elif answer == '很少':
                score += scores_special[3]
            elif answer == '没有':
                score += scores_special[4]
        # 其他问题，根据平和体质的计分方式反向计分
        for qid in range(1, 65):
            if qid not in qi_stagnation_questions + special_questions:
                answer = user_answers.get(qid)
                score += 0  # 对于其他问题全部加 0 分
        final_score = score // 2  # 最终的评分等于总评分的二分之一
        return final_score

    # 阳虚体质的评分规则
    def score_yang_deficiency():
        score = 0
        yang_questions = [1, 2, 3, 4, 5]
        for qid in yang_questions:
            answer = user_answers.get(qid)
            score += 0  # 对于 yang_questions 中的问题全部加 0 分
        personality_question = [6]
        for qid in personality_question:
            answer = user_answers.get(qid)
            score += 0  # 对于 personality_question 中的问题全部加 0 分
        # 为第 39 和 41 个问题添加特殊计分规则
        special_questions = [39, 41]
        scores_special = [10, 8, 6, 4, 2]  # 对应总是、经常、有时、很少、没有的分数
        for i, qid in enumerate(special_questions):
            answer = user_answers.get(qid)
            if answer == '总是':
                score += scores_special[0]
            elif answer == '经常':
                score += scores_special[1]
            elif answer == '有时':
                score += scores_special[2]
            elif answer == '很少':
                score += scores_special[3]
            elif answer == '没有':
                score += scores_special[4]
        # 其他问题，根据平和体质的计分方式反向计分
        for qid in range(1, 65):
            if qid not in yang_questions + personality_question + special_questions:
                answer = user_answers.get(qid)
                score += 0  # 对于其他问题全部加 0 分
        final_score = score // 2  # 最终的评分等于总评分的二分之一
        return final_score

    # 痰湿体质的评分规则
    def score_phlegm_dampness():
        score = 0
        phlegm_questions = [1, 2, 3, 4, 5]
        for qid in phlegm_questions:
            answer = user_answers.get(qid)
            score += 0  # 对于 phlegm_questions 中的问题全部加 0 分
        personality_question = [6]
        for qid in personality_question:
            answer = user_answers.get(qid)
            score += 0  # 对于 personality_question 中的问题全部加 0 分
        # 为第 43 和 45 个问题添加特殊计分规则
        special_questions = [43, 45]
        scores_special = [10, 8, 6, 4, 2]  # 对应总是、经常、有时、很少、没有的分数
        for i, qid in enumerate(special_questions):
            answer = user_answers.get(qid)
            if answer == '总是':
                score += scores_special[0]
            elif answer == '经常':
                score += scores_special[1]
            elif answer == '有时':
                score += scores_special[2]
            elif answer == '很少':
                score += scores_special[3]
            elif answer == '没有':
                score += scores_special[4]
        # 其他问题，根据平和体质的计分方式反向计分
        for qid in range(1, 65):
            if qid not in phlegm_questions + personality_question + special_questions:
                answer = user_answers.get(qid)
                score += 0  # 对于其他问题全部加 0 分
        final_score = score // 2  # 最终的评分等于总评分的二分之一
        return final_score

    # 血瘀体质的评分规则
    def score_blood_stasis():
        score = 0
        blood_stasis_questions = [1, 2, 3, 4, 5, 6]
        for qid in blood_stasis_questions:
            answer = user_answers.get(qid)
            score += 0  # 将 blood_stasis_questions 中的问题计分规则修改为全部加 0 分
        # 为第 53 和第 9 个问题添加特殊计分规则
        special_questions = [53, 9]
        scores_special = [10, 8, 6, 4, 2]  # 对应总是、经常、有时、很少、没有的分数
        for i, qid in enumerate(special_questions):
            answer = user_answers.get(qid)
            if answer == '总是':
                score += scores_special[0]
            elif answer == '经常':
                score += scores_special[1]
            elif answer == '有时':
                score += scores_special[2]
            elif answer == '很少':
                score += scores_special[3]
            elif answer == '没有':
                score += scores_special[4]
        # 其他问题，根据平和体质的计分方式反向计分
        for qid in range(1, 65):
            if qid not in blood_stasis_questions + special_questions:
                answer = user_answers.get(qid)
                score += 0  # 将其他问题的计分规则修改为全部加 0 分
        final_score = score // 2  # 最终的评分等于总评分的二分之一
        return final_score

    # 特禀体质的评分规则
    def score_special():
        score = 0
        special_question = [1]
        for qid in special_question:
            answer = user_answers.get(qid)
            if answer == '总是':
                score += 0  # 修改为加 0 分
            elif answer == '经常':
                score += 0  # 修改为加 0 分
            elif answer == '有时':
                score += 0  # 修改为加 0 分
            elif answer == '很少':
                score += 0  # 修改为加 0 分
            elif answer == '没有':
                score += 0  # 修改为加 0 分
        # 为第 54 个问题添加特殊计分规则
        special_question_54 = [54]
        scores_special = [10, 8, 6, 4, 2]  # 对应总是、经常、有时、很少、没有的分数
        for i, qid in enumerate(special_question_54):
            answer = user_answers.get(qid)
            if answer == '总是':
                score += scores_special[0]
            elif answer == '经常':
                score += scores_special[1]
            elif answer == '有时':
                score += scores_special[2]
            elif answer == '很少':
                score += scores_special[3]
            elif answer == '没有':
                score += scores_special[4]
        # 其他问题，根据平和体质的计分方式反向计分
        for qid in range(1, 65):
            if qid not in special_question + special_question_54:
                answer = user_answers.get(qid)
                score += 0  # 修改为加 0 分
        return score

    # 计算各体质分数
    scores['平和体质'] = score_pinghe()
    scores['气虚体质'] = score_qi_deficiency()
    scores['湿热体质'] = score_damp_heat()
    scores['阴虚体质'] = score_yin_deficiency()
    scores['气郁体质'] = score_qi_stagnation()
    scores['阳虚体质'] = score_yang_deficiency()
    scores['痰湿体质'] = score_phlegm_dampness()
    scores['血瘀体质'] = score_blood_stasis()
    scores['特禀体质'] = score_special()
    
    return scores


# 调用函数进行测试，假设用户 id 为 9
calculate_scores(1)