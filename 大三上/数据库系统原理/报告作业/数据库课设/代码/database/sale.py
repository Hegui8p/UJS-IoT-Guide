from flask import Flask, jsonify, request, session
import pymysql
import functools
from flask_cors import CORS


app = Flask(__name__)
app.secret_key = 'your_secret_key'
CORS(app, supports_credentials=True)

def get_connection():
    return pymysql.connect(
        host='localhost',
        user='root',
        password='041129hjg',
        database='DATABASE_DESIGN'
    )


def get_lowest_price_supplier(book_id):
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 查询提供该书的最低价格的供应商
            sql = """
            SELECT SupplierID, SupplyName, S_BookPrice
            FROM Supplier
            WHERE BookID = %s
            ORDER BY S_BookPrice ASC
            LIMIT 1;
            """
            cursor.execute(sql, (book_id,))
            result = cursor.fetchone()
            if result:
                return result
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return None
    finally:
        connection.close()


def get_book_stock_and_sales(book_id):
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 查询书籍的库存数量和近期销售情况
            sql = """
            SELECT Book.BookID, Book.BookName, Book.BookNumber, SUM(Sale.Number) AS TotalSales
            FROM Book
            LEFT JOIN Sale ON Book.BookID = Sale.BookID
            WHERE Book.BookID = %s
            GROUP BY Book.BookID;
            """
            cursor.execute(sql, (book_id,))
            result = cursor.fetchone()
            if result:
                return result
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return None
    finally:
        connection.close()


def calculate_purchase_quantity(stock, sales):
    # 这里可以根据具体业务逻辑计算进货数量
    # 例如，当库存低于一定阈值时进货，进货数量为平均月销售量的倍数等
    if stock is None or sales is None:
        return 0
    if stock < 10:  # 假设库存低于 10 就进货
        return sales * 2  # 进货量为月销售量的两倍
    return 0


def insert_into_inventory(book_id, supplier_id, in_number, in_price, supplier_name, book_name):
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 插入进货信息到进货库
            sql = """
            INSERT INTO Inventory (InNumber, InPrice, InTotPrice, BookID, SupplierName, BookName)
            VALUES (%s, %s, %s, %s, %s, %s);
            """
            in_tot_price = in_number * in_price
            cursor.execute(sql, (in_number, in_price, in_tot_price, book_id, supplier_name, book_name))
        connection.commit()
        print("进货信息插入成功！")
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
    finally:
        connection.close()


def get_book_stock(book_id):
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 查询书籍的库存数量
            sql = "SELECT BookID, BookName, BookNumber FROM Book WHERE BookID = %s"
            cursor.execute(sql, (book_id,))
            result = cursor.fetchone()
            if result:
                return result
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return None
    finally:
        connection.close()


def insert_into_order(book_id, user_id, number, one_price):
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 插入订单信息到订单表
            sql = """
            INSERT INTO `Order` (OnePrice, Number, SumPrice, BookID, UserID)
            VALUES (%s, %s, %s, %s, %s)
            """
            sum_price = one_price * number
            cursor.execute(sql, (one_price, number, sum_price, book_id, user_id))
        connection.commit()
        print("订单信息插入成功！")
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
    finally:
        connection.close()


def get_order_info(order_id):
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 查询订单信息
            sql = """
            SELECT OrderID, OrderTime, OnePrice, Number, SumPrice, BookID, UserID, Status
            FROM `Order`
            WHERE OrderID = %s
            """
            cursor.execute(sql, (order_id,))
            result = cursor.fetchone()
            if result:
                return result
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return None
    finally:
        connection.close()


def update_order_status(order_id, status):
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 更新订单状态
            sql = """
            UPDATE `Order`
            SET Status = %s
            WHERE OrderID = %s
            """
            cursor.execute(sql, (status, order_id))
        connection.commit()
        print("订单状态更新成功！")
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
    finally:
        connection.close()


def get_sales_statistics():
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 查询每月销售总额、销售总量及排行榜
            sql = """
            SELECT * FROM MonthlySalesReport;
            """
            cursor.execute(sql)
            results = cursor.fetchall()
            if results:
                return results
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return None
    finally:
        connection.close()


def get_user_role(user_id):
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            sql = """
            SELECT Role FROM User WHERE UserID = %s;
            """
            cursor.execute(sql, (user_id,))
            result = cursor.fetchone()
            if result:
                return result[0]
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return None
    finally:
        connection.close()


def check_permission(required_role):
    def wrapper(fn):
        @functools.wraps(fn)  # 使用 functools.wraps 保留原函数信息
        def unique_decorated_view(*args, **kwargs):  # 重命名为 unique_decorated_view
            if 'user_id' not in session:
                return jsonify({"message": "You must be logged in."}), 401
            user_id = session['user_id']
            user_role = get_user_role(user_id)
            if user_role!= required_role:
                return jsonify({"message": "Permission denied."}), 403
            return fn(*args, **kwargs)
        return unique_decorated_view
    return wrapper


@app.route('/login', methods=['GET'])
def login():
    username = request.args.get('username')  # 从 URL 参数中获取用户名
    password = request.args.get('password')  # 从 URL 参数中获取密码
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            sql = """
            SELECT UserID, Role FROM User WHERE UserName = %s AND Password = %s;
            """
            cursor.execute(sql, (username, password))
            result = cursor.fetchone()
            if result:
                user_id, user_role = result
                session['user_id'] = user_id  # 存储用户 ID
                session['role'] = user_role  # 存储用户角色
                return jsonify({
                    "message": "Logged in successfully.",
                    "role": user_role,
                    "user_id": user_id  # 多返回用户 ID
                }), 200
            else:
                return jsonify({"message": "Invalid username or password."}), 401
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return jsonify({"message": "Internal server error."}), 500
    finally:
        connection.close()


@app.route('/logout', methods=['GET'])
def logout():
    session.pop('user_id', None)
    return jsonify({"message": "Logged out successfully."}), 200


@app.route('/purchase/<int:book_id>', methods=['GET'])
# @check_permission('Admin')
def purchase(book_id):
    try:
        # 获取最低价格的供应商
        supplier_info = get_lowest_price_supplier(book_id)
        if not supplier_info:
            return jsonify({"message": "No supplier found for this book."}), 404
        supplier_id, supplier_name, supplier_price = supplier_info

        # 获取书籍库存和销售情况
        stock_and_sales = get_book_stock_and_sales(book_id)
        if not stock_and_sales:
            return jsonify({"message": "Book not found or no sales data."}), 404
        book_id, book_name, stock, sales = stock_and_sales

        # 计算进货数量
        purchase_quantity = calculate_purchase_quantity(stock, sales)
        if purchase_quantity == 0:
            return jsonify({"message": "No purchase needed."}), 200

        # 插入进货信息
        insert_into_inventory(book_id, supplier_id, purchase_quantity, supplier_price, supplier_name, book_name)

        # 构建详细的进货单信息
        purchase_order = {
            "book_id": book_id,
            "book_name": book_name,
            "supplier_id": supplier_id,
            "supplier_name": supplier_name,
            "purchase_quantity": purchase_quantity,
            "purchase_price": supplier_price,
            "total_price": purchase_quantity * supplier_price
        }

        return jsonify({
            "message": "Purchase completed successfully.",
            "purchase_order": purchase_order
        }), 200
    except Exception as e:
        print(f"Server error: {e}")
        return jsonify({"message": "Internal server error."}), 500


@app.route('/sale', methods=['GET'])
# @check_permission('Customer')
def sale():
    try:
        username = request.args.get('username')  # 从 URL 参数中获取用户名
        password = request.args.get('password')  # 从 URL 参数中获取密码
        book_id = int(request.args.get('book_id'))
        user_id = int(request.args.get('user_id'))
        number = int(request.args.get('number'))
        one_price = float(request.args.get('one_price'))

        if not all([book_id, user_id, number, one_price]):
            return jsonify({"message": "Missing required parameters."}), 400

        # 获取书籍库存
        book_info = get_book_stock(book_id)
        if not book_info:
            return jsonify({"message": "Book not found."}), 404
        book_id, book_name, stock = book_info

        if stock < number:
            return jsonify({"message": "Insufficient stock."}), 400

        # 插入订单信息
        insert_into_order(book_id, user_id, number, one_price)

        # 构建销售单信息
        sale_order = {
            "book_id": book_id,
            "book_name": book_name,
            "user_id": user_id,
            "number": number,
            "one_price": one_price,
            "total_price": one_price * number
        }

        return jsonify({
            "message": "Sale completed successfully.",
            "sale_order": sale_order
        }), 200
    except Exception as e:
        print(f"Server error: {e}")
        return jsonify({"message": "Internal server error."}), 500


@app.route('/return_order', methods=['GET'])
# @check_permission('Customer')
def return_order():
    try:
        username = request.args.get('username')  # 从 URL 参数中获取用户名
        password = request.args.get('password')  # 从 URL 参数中获取密码
        order_id = int(request.args.get('order_id'))

        if not order_id:
            return jsonify({"message": "Missing order_id."}), 400

        # 获取订单信息
        order_info = get_order_info(order_id)
        if not order_info:
            return jsonify({"message": "Order not found."}), 404
        order_id, order_time, one_price, number, sum_price, book_id, user_id, status = order_info

        # 检查订单状态是否为已付款
        if status!= "已付款":
            return jsonify({
                "message": "Order is not paid, cannot be refunded.",
                "error": "Order is not paid, cannot be refunded.",
                "error_code": 1644
            }), 400

        # 更新订单状态为已退款
        update_order_status(order_id, "已退款")

        # 构建退货单信息
        return_order = {
            "order_id": order_id,
            "order_time": str(order_time),
            "one_price": one_price,
            "number": number,
            "sum_price": sum_price,
            "book_id": book_id,
            "user_id": user_id,
            "status": "已退款"
        }

        return jsonify({
            "message": "Return order completed successfully.",
            "return_order": return_order
        }), 200
    except pymysql.MySQLError as e:
        return jsonify({
            "message": "Internal server error.",
            "error": str(e),
            "error_code": e.args[0]
        }), 500
    except Exception as e:
        print(f"Server error: {e}")
        return jsonify({"message": "Internal server error."}), 500


@app.route('/statistics', methods=['GET'])
# @check_permission('Admin')
def statistics():
    try:
        username = request.args.get('username')  # 从 URL 参数中获取用户名
        password = request.args.get('password')  # 从 URL 参数中获取密码
        # 获取销售统计信息
        statistics_data = get_sales_statistics()
        if not statistics_data:
            return jsonify({"message": "No sales statistics available."}), 404

        # 构建统计报表信息
        statistics_report = []
        for row in statistics_data:
            statistics_report.append({
                "sale_month": row[0],
                "total_sales_amount": row[1],
                "total_sales_volume": row[2],
                "book_id": row[3],
                "book_name": row[4],
                "total_books_sold": row[5],
                "total_book_sales": row[6],
                "sales_rank": row[7]
        })

        return jsonify({
            "message": "Sales statistics retrieved successfully.",
            "statistics_report": statistics_report
        }), 200
    except Exception as e:
        print(f"Server error: {e}")
        return jsonify({"message": "Internal server error."}), 500

@app.route('/get_all_orders', methods=['GET'])
# @check_permission('Admin')
def get_all_orders():
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 查询订单表的全部内容
            sql = """
            SELECT * FROM `Order`;
            """
            cursor.execute(sql)
            results = cursor.fetchall()
            if results:
                orders = []
                for row in results:
                    orders.append({
                        "OrderID": row[0],
                        "OrderTime": str(row[1]),  # 将 TIMESTAMP 类型转换为字符串
                        "OnePrice": float(row[2]),  # 将 DECIMAL 转换为 float
                        "Number": int(row[3]),  # 将 INT 转换为 int
                        "SumPrice": float(row[4]),  # 将 DECIMAL 转换为 float
                        "Status": row[5],
                        "BookID": int(row[6]),  # 将 INT 转换为 int
                        "UserID": int(row[7])  # 将 INT 转换为 int
                    })
                return jsonify({
                    "message": "All orders retrieved successfully.",
                    "orders": orders
                }), 200
            else:
                return jsonify({"message": "No orders found."}), 404
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return jsonify({"message": "Internal server error."}), 500
    finally:
        connection.close()


@app.route('/get_all_sales', methods=['GET'])
# @check_permission('Admin')
def get_all_sales():
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 查询销售表的全部内容
            sql = """
            SELECT * FROM Sale;
            """
            cursor.execute(sql)
            results = cursor.fetchall()
            if results:
                sales = []
                for row in results:
                    sales.append({
                        "SaleID": int(row[0]),  # 将 INT 转换为 int
                        "OrderTime": str(row[1]),  # 将 TIMESTAMP 转换为字符串
                        "OnePrice": float(row[2]),  # 将 DECIMAL 转换为 float
                        "Number": int(row[3]),  # 将 INT 转换为 int
                        "SumPrice": float(row[4]),  # 将 DECIMAL 转换为 float
                        "BookID": int(row[5]),  # 将 INT 转换为 int
                        "UserID": int(row[6]),  # 将 INT 转换为 int
                        "OrderID": int(row[7])  # 将 INT 转换为 int
                    })
                return jsonify({
                    "message": "All sales retrieved successfully.",
                    "sales": sales
                }), 200
            else:
                return jsonify({"message": "No sales found."}), 404
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return jsonify({"message": "Internal server error."}), 500


@app.route('/get_all_return_orders', methods=['GET'])
# @check_permission('Admin')
def get_all_return_orders():
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 查询 return_order 表的全部内容
            sql = """
            SELECT * FROM Return_order;
            """
            cursor.execute(sql)
            results = cursor.fetchall()
            if results:
                return_orders = []
                for row in results:
                    return_orders.append({
                        "ReturnID": int(row[0]),  # 将 INT 转换为 int
                        "OrderTime": str(row[1]),  # 将 TIMESTAMP 转换为字符串
                        "OnePrice": float(row[2]),  # 将 DECIMAL 转换为 float
                        "Number": int(row[3]),  # 将 INT 转换为 int
                        "SumPrice": float(row[4]),  # 将 DECIMAL 转换为 float
                        "UserID": int(row[5]),  # 将 INT 转换为 int
                        "BookID": int(row[6]),  # 将 INT 转换为 int
                        "OrderID": int(row[7])  # 将 INT 转换为 int
                    })
                return jsonify({
                    "message": "All return orders retrieved successfully.",
                    "return_orders": return_orders
                }), 200
            else:
                return jsonify({"message": "No return orders found."}), 404
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return jsonify({"message": "Internal server error."}), 500


@app.route('/get_all_books', methods=['GET'])
# @check_permission('Admin')
# @check_permission('Customer')  # 同时允许 Admin 和 Customer 权限
def get_all_books():
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 查询 book 表的全部内容
            sql = """
            SELECT * FROM Book;
            """
            cursor.execute(sql)
            results = cursor.fetchall()
            if results:
                books = []
                for row in results:
                    books.append({
                        "BookID": int(row[0]),  # 将 INT 转换为 int
                        "BookName": row[1],
                        "BookPrice": float(row[2]),  # 将 DECIMAL 转换为 float
                        "Author": row[3],
                        "Publisher": row[4],
                        "BookNumber": int(row[5])  # 将 INT 转换为 int
                    })
                return jsonify({
                    "message": "All books retrieved successfully.",
                    "books": books
                }), 200
            else:
                return jsonify({"message": "No books found."}), 404
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return jsonify({"message": "Internal server error."}), 500


@app.route('/get_all_inventory', methods=['GET'])
# @check_permission('Admin')
def get_all_inventory():
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 查询 inventory 表的全部内容
            sql = """
            SELECT * FROM Inventory;
            """
            cursor.execute(sql)
            results = cursor.fetchall()
            if results:
                inventory = []
                for row in results:
                    inventory.append({
                        "InventID": int(row[0]),  # 将 INT 转换为 int
                        "InTime": str(row[1]),  # 将 TIMESTAMP 转换为字符串
                        "InNumber": int(row[2]),  # 将 INT 转换为 int
                        "InPrice": float(row[3]),  # 将 DECIMAL 转换为 float
                        "InTotPrice": float(row[4]),  # 将 DECIMAL 转换为 float
                        "BookID": int(row[5]),  # 将 INT 转换为 int
                        "SupplierName": row[6],
                        "BookName": row[7]
                    })
                return jsonify({
                    "message": "All inventory retrieved successfully.",
                    "inventory": inventory
                }), 200
            else:
                return jsonify({"message": "No inventory records found."}), 404
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return jsonify({"message": "Internal server error."}), 500

@app.route('/get_all_suppliers', methods=['GET'])
# @check_permission('Admin')
def get_all_suppliers():
    try:
        connection = get_connection()
        with connection.cursor() as cursor:
            # 查询 Supplier 表的全部内容
            sql = """
            SELECT * FROM Supplier;
            """
            cursor.execute(sql)
            results = cursor.fetchall()
            if results:
                suppliers = []
                for row in results:
                    suppliers.append({
                        "SupplierID": int(row[0]),
                        "BookID": int(row[1]),
                        "BookName": row[2],
                        "SupplyName": row[3],
                        "S_BookPrice": float(row[4])
                    })
                return jsonify({
                    "message": "All suppliers retrieved successfully.",
                    "suppliers": suppliers
                }), 200
            else:
                return jsonify({"message": "No supplier records found."}), 404
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return jsonify({"message": "Internal server error."}), 500
    finally:
        connection.close()

@app.route('/user_orders', methods=['GET'])
# @check_permission('Customer')
def user_orders():
    try:
        user_id = session.get('user_id')  # 从 session 中获取用户 ID
        if not user_id:
            return jsonify({"message": "User not logged in."}), 401
        connection = get_connection()
        with connection.cursor() as cursor:
            # 根据用户 ID 查询该用户的订单
            sql_get_orders = """
            SELECT * FROM `Order` WHERE UserID = %s;
            """
            cursor.execute(sql_get_orders, (user_id,))
            results = cursor.fetchall()
            if results:
                user_orders = []
                for row in results:
                    user_orders.append({
                        "OrderID": row[0],
                        "OrderTime": str(row[1]),
                        "OnePrice": float(row[2]),
                        "Number": int(row[3]),
                        "SumPrice": float(row[4]),
                        "Status": row[5],
                        "BookID": int(row[6]),---------------------------------------------------
                        "UserID": int(row[7])
                    })
                return jsonify({
                    "message": "User orders retrieved successfully.",
                    "user_orders": user_orders
                }), 200
            else:
                return jsonify({"message": "No orders found for this user."}), 404
    except pymysql.MySQLError as e:
        print(f"Error: {e}")
        return jsonify({"message": "Internal server error."}), 500
    finally:
        connection.close()

@app.route('/', methods=['GET'])
def index():
    return jsonify({"message": "Welcome to the Book Management System!"})


if __name__ == "__main__":
    app.run(debug=True)