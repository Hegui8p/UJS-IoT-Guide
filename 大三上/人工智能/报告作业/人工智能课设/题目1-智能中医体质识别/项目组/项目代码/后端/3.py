from flask import Flask, jsonify, request, session
import pymysql
import functools
from flask_cors import CORS

from sorce import calculate_scores

app = Flask(__name__)
app.secret_key = 'your_secret_key'

CORS(app)

def connect_to_db():
    return pymysql.connect(
        host="localhost",
        user="root",
        password="041129hjg",
        database="zy"
    )


@app.route('/login', methods=['GET'])
def login():
    username = request.args.get('username')
    password = request.args.get('password')
    if username and password:
        conn = connect_to_db()
        cursor = conn.cursor(pymysql.cursors.DictCursor)
        cursor.execute("SELECT * FROM users WHERE username = %s AND password = %s", (username, password))
        user = cursor.fetchone()
        cursor.close()
        conn.close()
        if user:
            session['username'] = username
            return jsonify({"message": "登录成功"}), 200
        else:
            return jsonify({"message": "用户名或密码错误"}), 400
    else:
        return jsonify({"message": "未提供用户名或密码"}), 400


@app.route('/get_questions', methods=['GET'])
def get_questions():
    try:
        conn = connect_to_db()
        cursor = conn.cursor(pymysql.cursors.DictCursor)
        cursor.execute("SELECT question_text, answer_option1, answer_option2, answer_option3, answer_option4, answer_option5, questionid FROM questions")
        questions = []
        for row in cursor.fetchall():
            question = {
                "question": row["question_text"],
                "options": [
                    row["answer_option1"],
                    row["answer_option2"],
                    row["answer_option3"],
                    row["answer_option4"],
                    row["answer_option5"]
                ]
            }
            questions.append(question)
        cursor.close()
        conn.close()
        return jsonify({
            "message": "获取问题列表成功",
            "data": questions
        }), 200
    except Exception as e:
        return jsonify({
            "message": "获取问题列表失败",
            "error": str(e)
        }), 500


@app.route('/insert_user_answers', methods=['POST'])
def insert_user_answers():
    print("收到请求头:", request.headers)
    print("收到原始数据:", request.get_data())

    try:
        request_data = request.get_json()
        print("解析后的JSON数据:", request_data)

        answers = request_data.get('answers')
        username = request_data.get('username')

        print(f"提取的数据 - answers: {answers}, username: {username}")

        if not answers or not username:
            return jsonify({"message": "数据不完整"}), 400

        conn = connect_to_db()
        cursor = conn.cursor()

        try:
            cursor.execute("SELECT id FROM users WHERE username = %s", (username,))
            user_id_result = cursor.fetchone()

            if not user_id_result:
                return jsonify({"message": "用户未找到"}), 404

            user_id = user_id_result[0]
            print(f"找到用户ID: {user_id}")

            for index, answer in enumerate(answers):
                cursor.execute(
                    "INSERT INTO user_answers (user_id, questionid, answer) VALUES (%s, %s, %s)",
                    (user_id, index + 1, answer)
                )
                print(f"插入答案 - questionid: {index + 1}, answer: {answer}")

            conn.commit()
            print("所有答案插入成功")
            return jsonify({"message": "答案提交成功"}), 201

        except Exception as e:
            conn.rollback()
            return jsonify({"message": "答案提交失败", "error": str(e)}), 500

        finally:
            cursor.close()
            conn.close()

    except Exception as e:
        return jsonify({"message": "请求处理失败", "error": str(e)}), 500


@app.route('/register', methods=['GET'])
def register():
    username = request.args.get('username')
    password = request.args.get('password')
    if username and password:
        conn = connect_to_db()
        cursor = conn.cursor()
        try:
            # 插入新用户，gender 默认为男
            cursor.execute("INSERT INTO users (username, password, gender) VALUES (%s, %s, %s)", (username, password, '男'))
            conn.commit()
            cursor.close()
            conn.close()
            return jsonify({"message": "注册成功"}), 201
        except Exception as e:
            return jsonify({"message": "注册失败", "error": str(e)}), 500
    else:
        return jsonify({"message": "未提供用户名或密码"}), 400


@app.route('/get_constitution_scores', methods=['GET'])
def get_constitution_scores():
    username = request.args.get('username')

    if not username:
        return jsonify({"message": "未提供用户名"}), 400

    try:
        conn = connect_to_db()
        cursor = conn.cursor()

        # 查询用户ID
        cursor.execute("SELECT id FROM users WHERE username = %s", (username,))
        user_id_result = cursor.fetchone()

        if not user_id_result:
            return jsonify({"message": "用户未找到"}), 404

        user_id = user_id_result[0]

        # 调用 calculate_scores 函数获取体质评分
        scores = calculate_scores(user_id)

        # 找出得分最高的体质
        max_score = max(scores.values())
        constitution_type = [k for k, v in scores.items() if v == max_score][0]

        # 获取调养建议
        advice = get_constitution_advice(constitution_type)

        # 查询体质描述
        cursor.execute("SELECT description FROM constitutions WHERE constitution = %s", (constitution_type,))
        description_result = cursor.fetchone()
        description = description_result[0] if description_result else ""

        # 先删除该用户的旧记录
        cursor.execute("DELETE FROM constitution_results WHERE user_id = %s", (user_id,))

        # 插入新结果到 constitution_results 表
        cursor.execute("""
            INSERT INTO constitution_results 
            (user_id, constitution, description, adjustment, judgment_time) 
            VALUES (%s, %s, %s, %s, NOW())
        """, (user_id, constitution_type, description, advice))

        conn.commit()

        response_data = {
            "message": "获取体质评分成功",
            "data": {
                "scores": scores,
                "highest_constitution": constitution_type,
                "advice": advice
            }
        }

        return jsonify(response_data), 200

    except Exception as e:
        if 'conn' in locals():
            conn.rollback()
        return jsonify({"message": "获取体质评分失败", "error": str(e)}), 500

    finally:
        if 'cursor' in locals():
            cursor.close()
        if 'conn' in locals():
            conn.close()

def get_constitution_advice(constitution_type):
    advice_map = {
        '平和体质': "调养方式：应采取中庸之道，吃得不要过饱，也不能过饥，不吃冷也不吃得过热。多吃五谷杂粮、蔬菜、瓜果、少食过于油腻及辛辣之物，运动上，年轻人可选择一些强度大的运动，比如跑步、打球，老年人则适当散步、打太极拳。",
        '气虚体质': "调养方式：饮食宜清淡，多食用大枣、山药、红枣等补气食物。注意劳逸结合，保证充足睡眠。",
        '湿热体质': "好发疾病：皮脂分泌增多、青春痘、胆道系统疾病、黄疸等病。调养方式：饮食清淡，多吃甘寒、甘平的食物如绿豆、芹菜、黄瓜、冬瓜、藕、西瓜等。少食辛温助热的食物。酒性辛热上行，湿热阳盛之人切戒酗酒。盛夏暑湿较重的季节，减少户外活动。",
        '阴虚体质': "好发疾病：医患咳嗽、干燥综合征、甲亢等。调养方式：多吃甘凉滋润的食物，比如瘦猪肉、鸭肉、绿豆、冬瓜等。少食羊肉、狗肉、韭菜、辣椒等性温燥烈的食物。避免熬夜、剧烈运动和在高温酷暑下工作。只适合做中小强度、间断性的身体锻炼，可选择太极拳、太极剑等。锻炼时要控制出汗量，平时宜克制情绪，遇事要冷静，正确对待顺境和逆境。可以用练书法、下棋来怡情悦性，平时多听一些曲调舒缓、轻柔、抒情的音乐，防止恼怒。",
        '气郁体质': "好发疾病：失眠、抑郁症、神经官能症、脾胃消化不良等。调养方式：多吃小麦、蒿子杆、葱、蒜、海带、海藻、萝卜、金橘、山楂等具有行气、解郁、消食、醒神作用的食物。睡前避免饮茶、咖啡等提神醒脑的饮料。尽量增加户外活动，可坚持较大量的运动锻炼，如跑步、登山、游泳、武术等。根据《内经》喜胜忧的原则，多参加社会活动、集体文娱活动，常看喜剧、听相声，以及富有鼓励、激励意义的电影、电视。",
        '阳虚体质': "好发疾病：水肿、腹泻、夜尿清冷等。调养方式：可多吃容易发(甘温益气)的食物，比如牛羊狗肉、葱、姜、蒜、花椒、鳝鱼、韭菜、辣椒、胡椒等。少食生冷寒凉食物如黄瓜、藕、梨、西瓜等。秋冬注意保暖，尤其是足下、背部及下腹部丹田部位的防寒保暖。夏季避免吹空调电扇。可做一些舒缓柔和的运动，如慢跑、散步、打太极拳、做广播操。自行按摩气海、足三里、涌泉等穴位，或经常灸足三里、关元，可适当洗桑拿、温泉浴。",
        '痰湿体质': "好发疾病：眩晕、胸痹、痰饮等。易患冠心病、高血压、高血脂症、糖尿病等疾病。调养方式：饮食以清淡为原则，少食肥肉及甜、粘、油腻的食物。可多食葱、蒜、海带、冬瓜、萝卜、金橘、芥末等食物。平时多进行户外活动。衣着应透气散漫，经常晒太阳或进行日光浴。",
        '血瘀体质': "好发疾病：出血、中风、冠心病、肝硬化等。调养方式：可多食黑豆、海带、萝卜、金橘、橙、桃、李、山楂、玫瑰花、绿茶等具有活血散结，行气疏肝解郁作用的食物，少食肥猪肉等。酒可少量常饮。多做有益于心脏血脉的活动，如各种舞蹈。太极拳、八段锦、动桩功、长寿功、内养操、保健按摩术、均可实施，总以全身各部都能活动，以助气血运行为原则。保健按摩可使经络畅通，达到缓解疼痛、稳定情绪、增强人体功能的作用。",
        '特禀体质': "好发疾病：凡是遗传性疾病者多与亲代有相同疾病，或缺陷。比如出现药物过敏、花粉症、哮喘等过敏性疾病。调养方式：少食芥麦、蚕豆、白扁豆、牛肉、鹅肉、鲤鱼、虾、蟹、茄子、酒、辣椒、浓茶、咖啡等辛辣之品、腥膻发物及含致敏物质的食物。保持室内清洁、被褥、床单要经常洗晒。春季减少室外活动时间，可防止对花粉过敏。不宜养宠物，积极参加各种体育锻炼，避免情绪紧张。"
    }
    return advice_map.get(constitution_type, "暂无具体调养建议")


if __name__ == '__main__':
    app.run(debug=True)  # 指定端口为 8080