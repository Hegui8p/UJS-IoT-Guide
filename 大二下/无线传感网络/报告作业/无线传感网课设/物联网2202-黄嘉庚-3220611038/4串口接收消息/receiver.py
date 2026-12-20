import time

import json

print("ok")
import logging

__log_format = '%(asctime)s-%(process)d-%(thread)d - %(name)s:%(module)s:%(funcName)s - %(levelname)s - %(message)s'
logging.basicConfig(format=__log_format)

from linkkit import linkkit

lk = linkkit.LinkKit(
    host_name="cn-shanghai",
    product_key="ifm313O5v7H",  # 替换为对应设备的ProductKey
    device_name="receiver",  # 替换为对应设备的DeviceName
    device_secret="e22f3fa420595119b2fc5941acadacf5",  # 替换为对应设备的DeviceSecret
)
lk.enable_logger(logging.DEBUG)
lk.config_mqtt(
    endpoint="a1wLGl9jRsX.iot-as-mqtt.cn-shanghai.aliyuncs.com"  # 按照以下格式填写:{product_key}
)
lk.config_mqtt(
    port=8883,
    protocol="MQTTv311",
    transport="TCP",
    secure="TLS",
    keep_alive=60,
    clean_session=True,
    max_inflight_message=20,
    max_queued_message=0,
    auto_reconnect_min_sec=1,
    auto_reconnect_max_sec=60,
    cadata=None,
)


def on_device_dynamic_register(rc, value, userdata):
    if rc == 0:
        global device_secret
        print("dynamic register device success, rc:%d, value:%s" % (rc, value))
        device_secret = value
    else:
        print("dynamic register device fail,rc:%d, value:%s" % (rc, value))


lk.enable_logger(logging.DEBUG)
lk.on_device_dynamic_register = on_device_dynamic_register
lk.connect_async()
time.sleep(1)

lk.subscribe_topic("/ifm313O5v7H/receiver/user/get", qos=1)  # 订阅数据源


# def on_topic_message(topic, payload, qos, userdata):  # 当接收到数据时，会调用此函数
#     receiver_data = payload.decode('utf-8')
#     parsed_data = json.loads(receiver_data)  # 解析 JSON 数据
#
#     print("on_topic_message:" + topic + " payload:" + str(parsed_data) + " qos:" + str(qos))
#     pass
#
#
# lk.on_topic_message = on_topic_message  # 注册回调函数
# while True:
#     time.sleep(5)


def on_topic_message(topic, payload, qos, userdata):  # 当接收到数据时，会调用此函数
    print("on_topic_message:" + topic + " payload:" + str(payload) + " qos:" + str(qos))
    pass


lk.on_topic_message = on_topic_message  # 注册回调函数
while True:
    time.sleep(5)
