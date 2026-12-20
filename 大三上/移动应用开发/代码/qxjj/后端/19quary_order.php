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

// 获取传入参数  
$phone = isset($_GET['phone']) ? $_GET['phone'] : null;  

// 检查参数是否为空  
if (empty($phone)) {  
    echo json_encode([  
        "success" => false,   
        "message" => "缺少必要的参数: phone"  
    ]);  
    exit;  
}  

// 查询与phone匹配的订单，按时间降序排列  
$query = "SELECT * FROM par_order WHERE phone = ? ORDER BY date DESC";  
$stmt = $conn->prepare($query);  

// 检查准备语句是否成功  
if ($stmt) {  
    // 绑定参数  
    $stmt->bind_param("s", $phone);  

    // 执行查询  
    $stmt->execute();  

    // 获取结果  
    $result = $stmt->get_result();  

    $orders = []; // 用于存储订单数据  

    while ($row = $result->fetch_assoc()) {  
        // 重新构建数据格式  
        $orders[] = [  
            "id" => $row['id'],                     // 订单 ID  
            "book_url" => $row['image'],            // 图书图片路径  
            "time" => $row['date'],                  // 订单时间  
            "book_name" => $row['bookname'],        // 书名  
            "book_cost" => $row['unit_price'],       // 单价  
            "book_num" => $row['count'],             // 数量  
            "allcost" => $row['price'],              // 总价  
            "state" => $row['state']                  // 订单状态  
        ];  
    }  

    // 返回结果  
    echo json_encode(["success" => true, "data" => $orders]);  
} else {  
    // 查询执行错误  
    echo json_encode(["success" => false, "message" => "查询订单失败: " . htmlspecialchars($conn->error)]);  
}  

// 关闭连接  
$conn->close();  
?>