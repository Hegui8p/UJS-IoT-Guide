2. 注册 http://localhost/qxjj/2insert_user_log?phone=17851750298&paswd=123456

3. 登录 http://localhost/qxjj/3user_login?phone=17851750298&paswd=12345

4. 创建teacher数据库 后台操作

5. 插入老师信息 目前是后台操作  可以作为拓展加一个老师端
insert_teacher.php?teach_phone=1234567890&teach_sex=Male&teach_name=John Doe&teach_addr=123 Main St&teach_sub=Math&teach_background=Masters in Education&teach_grade=Grade 10

6.查询老师信息界面  http://localhost/qxjj/6query_teacher   输出json格式   http://localhost/qxjj/6query_teacher?teach_sub=***&teach_grade=***

7.创建money数据库 后台操作

8.把需要的数据库全都建立了

9.预约老师  http://localhost/qxjj/9reserve?phone=1234567890&teach_phone=0987654321&teach_name=***&teach_sub=***&prices=200   弄了代金券还得改

10.查看预约记录 http://localhost/qxjj/10look_reserve?phone=1234567890（11.4.3）


11. 写入阅读建议  http://localhost/qxjj/11read_advice?phone=1517412486&tea_phone=0987654321&content=&sub=

12. 查看个人金额 http://localhost/qxjj/12quary_money?phone=1517412486

13. 积分兑换钱  http://localhost/qxjj/13jifen_money?phone=17851750298

14. 充值  http://localhost/qxjj/14chongzhi?phone=17851750298&amount=10000

15. 查询奖金卷  http://localhost/qxjj/15quary_reward?phone=123456

16.  买书加记录 减钱  http://localhost/qxjj/17buy_book?phone=17851750298&bookname=%80&count=2    

17. 确认收货  http://localhost/qxjj/18sure_book?order_id=7

18.查购买记录  http://localhost/qxjj/19quary_order


