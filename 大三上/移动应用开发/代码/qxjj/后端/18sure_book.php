<?php  
header('Content-Type: application/json'); // 设置返回类型为 JSON  

// 数据库连接（请根据实际情况更改连接信息）  
$servername = "localhost"; // 数据库服务器地址  
$username = "root";        // 数据库用户名  
$password = "";            // 数据库密码  
$dbname = "user"; // 数据库名  

// 创建连接  
$conn = new mysqli($servername, $username, $password, $dbname);  

// 检查连接  
if ($conn->connect_error) {  
    die(json_encode(["success" => false, "message" => "连接失败: " . $conn->connect_error]));  
}  

// 获取订单ID  
$order_id = isset($_GET['order_id']) ? intval($_GET['order_id']) : 0;  

if ($order_id > 0) {  
    // 更新订单状态  
    $update_order_query = $conn->prepare("UPDATE par_order SET state = ? WHERE id = ?");  
    $new_state = '已收货';  

    $update_order_query->bind_param("si", $new_state, $order_id);  

    // 执行查询并检查成功  
    if ($update_order_query->execute()) {  
        if ($update_order_query->affected_rows > 0) {  
            echo json_encode(["success" => true, "message" => "订单已确认收货。"]);  
        } else {  
            echo json_encode(["success" => false, "message" => "订单不存在或状态已更改。"]);  
        }  
    } else {  
        // SQL 执行错误  
        echo json_encode(["success" => false, "message" => "更新订单状态失败: " . htmlspecialchars($update_order_query->error)]);  
    }  
} else {  
    echo json_encode(["success" => false, "message" => "无效的订单ID。"]);  
}  

// 关闭连接  
$conn->close();  
?>