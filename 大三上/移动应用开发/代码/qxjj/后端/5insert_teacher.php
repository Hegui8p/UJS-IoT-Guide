<?php  
// 登录验证  
include('1conn.php');  // Include your database connection script  

// 设置内容类型和字符编码为 UTF-8  
header("Content-Type: application/json; charset=utf-8");  

// 创建连接并设置字符集为 UTF-8  
$conn = new mysqli($servername, $username, $password, $dbname);  
$conn->set_charset("utf8");  // 确保连接使用 UTF-8 字符集  

// 获取教师信息通过GET参数  
$teach_phone = isset($_GET["teach_phone"]) ? trim($_GET["teach_phone"]) : '';  
$teach_sex = isset($_GET["teach_sex"]) ? trim($_GET["teach_sex"]) : '';  
$teach_name = isset($_GET["teach_name"]) ? trim($_GET["teach_name"]) : '';  
$teach_addr = isset($_GET["teach_addr"]) ? trim($_GET["teach_addr"]) : '';  
$teach_sub = isset($_GET["teach_sub"]) ? trim($_GET["teach_sub"]) : '';  
$teach_background = isset($_GET["teach_background"]) ? trim($_GET["teach_background"]) : '';  
$teach_grade = isset($_GET["teach_grade"]) ? trim($_GET["teach_grade"]) : '';  
$prices = isset($_GET["prices"]) ? trim($_GET["prices"]) : '';  // 新增获取 prices    

// 检查必要参数是否为空  
if (empty($teach_phone) || empty($teach_sex) || empty($teach_name) || empty($prices)) {  
    die(json_encode(["success" => false, "message" => "错误: teach_phone, teach_sex, teach_name 和 prices 参数不能为空."]));  
}  

// 随机选择一个 image 路径  
$image = "teacher/teacher" . rand(1, 7);  // 随机生成教师图片路径  

// 创建 SQL 查询语句  
$sql = "INSERT INTO teacher (teach_phone, teach_sex, teach_name, teach_addr, teach_sub, teach_background, teach_grade, prices, image) VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?)";  

// 使用预处理语句增强安全性  
$stmt = $conn->prepare($sql);  
$stmt->bind_param("sssssssss", $teach_phone, $teach_sex, $teach_name, $teach_addr, $teach_sub, $teach_background, $teach_grade, $prices, $image);  

// 执行插入操作  
if ($stmt->execute()) {  
    echo json_encode(["success" => true, "message" => "教师信息插入成功", "image" => $image]);  // 插入成功  
} else {  
    echo json_encode(["success" => false, "message" => "插入数据错误: " . $stmt->error]);  // 显示错误信息  
}  

// 关闭连接  
$stmt->close();  
$conn->close();  
?>