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
    die(json_encode(["success" => false, "message" => "连接失败: ". $conn->connect_error]));  
}  

// 获取GET请求中的name参数，如果不存在则为空字符串
$name = isset($_GET['name'])? $_GET['name'] : "";

// 准备查询语句（使用预处理语句来防止SQL注入）
if (!empty($name)) {
    $sql = "SELECT id, bookname, image FROM book WHERE pinyin LIKE CONCAT('%',?, '%')";
    $stmt = $conn->prepare($sql);
    $stmt->bind_param("s", $name);
    $stmt->execute();
    $result = $stmt->get_result();
    $resultData = [];
    while ($row = $result->fetch_assoc()) {
        $resultData[] = $row;
    }
    $stmt->close();
} else {
    // 获取最新书目的查询  
    $sqlLatest = "SELECT id, image, bookname FROM book WHERE type = '最新书目'";  
    $resultLatest = $conn->query($sqlLatest);  

    // 获取热门书目的查询  
    $sqlHot = "SELECT id, image, bookname FROM book WHERE type = '热门书目'";  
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
}

if (!empty($name)) {
    // 返回 JSON 结果（根据name查询的情况）
    echo json_encode([
        "success" => true,
        "data" => $resultData
    ]);
} else {
    // 返回 JSON 结果（正常获取最新和热门书目的情况）
    echo json_encode([
        "success" => true,
        "data" => $data,
        "data1" => $data1
    ]);
}

// 关闭连接  
$conn->close();  
?>