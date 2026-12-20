<?php  
// 设置内容类型为 JSON  
header("Content-Type: application/json; charset=utf-8");  

// 数据库连接参数  
$servername = "localhost";  
$username = "root";  
$password = "";  
$dbname = "user"; // 确保这个数据库存在  

// 创建数据库连接  
$conn = new mysqli($servername, $username, $password, $dbname);  

// 检查连接  
if ($conn->connect_error) {  
    die(json_encode(["success" => false, "message" => "连接失败: " . $conn->connect_error]));  
}  

// 获取最新书目的查询  
$sqlLatest = "SELECT id, image FROM book WHERE type = '最新书目'";  
$resultLatest = $conn->query($sqlLatest);  

// 获取热门书目的查询  
$sqlHot = "SELECT id, image FROM book WHERE type = '热门书目'";  
$resultHot = $conn->query($sqlHot);  

// 初始化数组  
$data = [];  // 存放最新书目  
$data1 = []; // 存放热门书目  

// 检查最新书目的查询结果并获取数据  
if ($resultLatest && $resultLatest->num_rows > 0) {  
    while($row = $resultLatest->fetch_assoc()) {  
        $data[] = $row;  
    }  
}  

// 检查热门书目的查询结果并获取数据  
if ($resultHot && $resultHot->num_rows > 0) {  
    while($row = $resultHot->fetch_assoc()) {  
        $data1[] = $row;  
    }  
}  

// 返回 JSON 结果  
echo json_encode([  
    "success" => true,   
    "data" => $data,   // 最新书目  
    "data1" => $data1  // 热门书目  
]);  

// 关闭连接  
$conn->close();  
?>