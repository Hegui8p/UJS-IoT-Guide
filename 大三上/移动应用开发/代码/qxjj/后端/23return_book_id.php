<?php  
header('Content-Type: application/json'); // 设置返回类型为 JSON  

// 数据库连接（请根据实际情况更改连接信息）  
$servername = "localhost"; // 数据库服务器地址  
$username = "root";        // 数据库用户名  
$password = "";            // 数据库密码  
$dbname = "user";          // 数据库名  

// 创建连接  
$conn = new mysqli($servername, $username, $password, $dbname);  

// 检查连接  
if ($conn->connect_error) {  
    die(json_encode(["success" => false, "message" => "连接失败: " . $conn->connect_error]));  
}  

// 获取传入参数  
$bookname = isset($_GET['bookname']) ? $_GET['bookname'] : null;  

// 检查参数是否为空  
if (empty($bookname)) {  
    echo json_encode([  
        "success" => false,  
        "message" => "缺少必要的参数: bookname"  
    ]);  
    exit;  
}  

// 查询与bookname匹配的书籍  
$query = "SELECT id FROM book WHERE bookname = ?";  
$stmt = $conn->prepare($query);  

// 检查准备语句是否成功  
if ($stmt) {  
    // 绑定参数  
    $stmt->bind_param("s", $bookname);  

    // 执行查询  
    $stmt->execute();  

    // 获取结果  
    $result = $stmt->get_result();  

    // 检查是否找到书籍  
    if ($row = $result->fetch_assoc()) {  
        // 返回书籍 ID  
        echo json_encode([  
            "success" => true,  
            "id" => $row['id']  
        ]);  
    } else {  
        // 找不到该书籍  
        echo json_encode([  
            "success" => false,  
            "message" => "找不到该图书: " . htmlspecialchars($bookname)  
        ]);  
    }  
} else {  
    // 查询执行错误  
    echo json_encode(["success" => false, "message" => "查询书籍失败: " . htmlspecialchars($conn->error)]);  
}  

// 关闭连接  
$conn->close();  
?>