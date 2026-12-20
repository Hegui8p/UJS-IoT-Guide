from flask import Flask, request
import hashlib

app = Flask(__name__)

@app.route('/hello', methods=['GET'])
def hello():
    return "hello"

@app.route('/', methods=['GET'])
def check():
    signature = request.args.get('signature')
    timestamp = request.args.get('timestamp')
    nonce = request.args.get('nonce')
    echostr = request.args.get('echostr')

    # 1) 确保所有参数都不是 None。如果是，返回一个适当的错误信息
    if None in (signature, timestamp, nonce, echostr):
        return "缺少参数", 400  # 返回 400 错误

    # 2) 排序 token、timestamp 和 nonce
    token = "hjg"
    params = [token, timestamp, nonce]

    # 排序参数
    params.sort()

    # 3) 将排序后的参数连接成一个字符串
    concatenated_string = ''.join(params)

    # 4) 使用 SHA1 哈希对连接的字符串进行哈希
    sha1_hash = hashlib.sha1(concatenated_string.encode('utf-8')).hexdigest()

    # 5) 比较哈希值与签名
    if signature == sha1_hash:
        return echostr
    return ''

@app.route('/', methods=['POST'])
def receive_message():
    data = request.data.decode('utf-8')
    print(data)
    return ''

if __name__ == '__main__':
    app.run(debug=True, port=8080)  # 指定端口为 8080