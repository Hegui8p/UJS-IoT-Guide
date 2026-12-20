<?php  
header("Content-type: application/json; charset=utf-8");  

$servername = "localhost";  
$username = "root";  
$password = "";  
$dbname = "user";   

$conn = new mysqli($servername, $username, $password, $dbname);   

if ($conn->connect_error) {  
    echo json_encode(["success" => false, "message" => "连接失败: " . $conn->connect_error]);  
    exit();  
}   

$phone = isset($_GET['phone']) ? $_GET['phone'] : '';  
$bookname = isset($_GET['bookname']) ? $_GET['bookname'] : '';  
$count = isset($_GET['count']) ? (int)$_GET['count'] : 0;   

if (empty($phone) || empty($bookname) || $count <= 0) {  
    echo json_encode(["success" => false, "message" => "缺少必要参数或数量无效。"]);  
    exit();  
}   

$book_query = $conn->prepare("SELECT price, count, image FROM book WHERE bookname = ?");  
$book_query->bind_param("s", $bookname);  
$book_query->execute();  
$book_result = $book_query->get_result();   

if ($book_result->num_rows > 0) {  
    $book_data = $book_result->fetch_assoc();  
    $available_stock = $book_data['count'];  
    $book_price = $book_data['price'];   
    $book_image = $book_data['image'];  // 获取书籍的图像路径  

    if ($count > $available_stock) {  
        echo json_encode(["success" => false, "message" => "库存不足，无法完成订单。"]);  
        exit();  
    }   

    $money_query = $conn->prepare("SELECT money, jifen FROM par_money WHERE phone = ?");  
    $money_query->bind_param("s", $phone);  
    $money_query->execute();  
    $money_result = $money_query->get_result();   

    if ($money_result->num_rows > 0) {  
        $money_data = $money_result->fetch_assoc();  
        $user_money = (float)$money_data['money'];  
        $user_jifen = (float)$money_data['jifen'];   

        // 计算订单总价  
        $total_price = $book_price * $count;   

        if ($user_money < $total_price) {  
            echo json_encode(["success" => false, "message" => "余额不足，无法完成订单。"]);  
            exit();  
        }   

        // 修改库存  
        $new_stock = $available_stock - $count;  
        $update_stock_query = $conn->prepare("UPDATE book SET count = ? WHERE bookname = ?");  
        $update_stock_query->bind_param("is", $new_stock, $bookname);  
        $update_stock_query->execute();   

        // 更新用户的余额  
        $new_money = $user_money - $total_price;  

        // 积分增加直接等于订单总价  
        $jifen_increase = $total_price;  
        $new_jifen = $user_jifen + $jifen_increase;  

        // 更新用户余额和积分  
        $update_money_query = $conn->prepare("UPDATE par_money SET money = ?, jifen = ? WHERE phone = ?");  
        $update_money_query->bind_param("dds", $new_money, $new_jifen, $phone);   

        if ($update_money_query->execute()) {  
            // 计算单价  
            $unit_price = $book_price; // 书籍价格即为单价  
            
            // 插入订单数据，状态设为“正在配货”，同时插入单价和图像路径  
            $insert_order_query = $conn->prepare("INSERT INTO par_order (phone, bookname, count, price, unit_price, state, image) VALUES (?, ?, ?, ?, ?, '正在配货', ?)");  
            $insert_order_query->bind_param("ssddss", $phone, $bookname, $count, $total_price, $unit_price, $book_image);  // 绑定图像路径  

            if ($insert_order_query->execute()) {  
                echo json_encode([  
                    "success" => true,   
                    "message" => "订单已成功创建！总价: " . number_format($total_price, 2) . "，剩余余额: " . number_format($new_money, 2) . "，积分增加: " . number_format($jifen_increase, 2)  
                ]);  
            } else {  
                echo json_encode(["success" => false, "message" => "插入订单时出错: " . $insert_order_query->error]);  
            }  
        } else {  
            echo json_encode(["success" => false, "message" => "更新用户余额时出错: " . $update_money_query->error]);  
        }  
    } else {  
        echo json_encode(["success" => false, "message" => "未找到用户信息，该手机号未注册。"]);  
    }  
} else {  
    echo json_encode(["success" => false, "message" => "未找到书籍《" . $bookname . "》。"]);  
}   

// 关闭连接  
$book_query->close();  
if (isset($update_stock_query)) {  
    $update_stock_query->close();  
}  
if (isset($money_query)) {  
    $money_query->close();  
}  
if (isset($update_money_query)) {  
    $update_money_query->close();  
}  
if (isset($insert_order_query)) {  
    $insert_order_query->close();  
}  
$conn->close();  
?>