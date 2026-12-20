<?php  
// 设置内容类型和字符编码  
header("Content-Type: application/json; charset=utf-8");  

// 数据库连接参数  
$servername = "localhost";  
$username = "root";  
$password = "";  
$dbname = "user"; // 确保这个数据库存在  

// 创建连接  
$conn = new mysqli($servername, $username, $password, $dbname);  

// 检查连接  
if ($conn->connect_error) {  
    die(json_encode(["error" => "连接失败: " . $conn->connect_error]));  
}  

// 检查是否传递了 id 参数  
if (isset($_GET['id'])) {  
    $id = intval($_GET['id']); // 转换为整数以防止 SQL 注入  

    // 查询特定 ID 的书籍数据  
    $query = "SELECT * FROM book WHERE id = ?";  // 使用预处理语句以防止 SQL 注入  
    $stmt = $conn->prepare($query);  
    $stmt->bind_param("i", $id); // "i" 表示整数类型  

    // 执行查询  
    $stmt->execute();  
    $result = $stmt->get_result();  

    // 检查查询是否成功  
    if ($result->num_rows > 0) {  
        $book = $result->fetch_assoc();  // 获取单个书籍数据  
        echo json_encode($book, JSON_UNESCAPED_UNICODE);  
    } else {  
        echo json_encode(["error" => "书籍未找到"]);  
    }  

    $stmt->close(); // 关闭语句  
} else {  
    echo json_encode(["error" => "未提供 ID 参数"]);  
}  

// 关闭连接  
$conn->close();  
?>