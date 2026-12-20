<?php  
// 设置内容类型和字符编码  
header("Content-type: text/html; charset=utf-8");  

// 数据库连接参数  
$servername = "localhost";  
$username = "root";  
$password = "";  
$dbname = "user"; // 确保这个数据库存在  

// 创建连接  
$conn = new mysqli($servername, $username, $password, $dbname);  

// 检查连接  
if ($conn->connect_error) {  
    die("连接失败: " . $conn->connect_error);  
}  

// SQL 查询以创建用户登录表  
$sql = "CREATE TABLE IF NOT EXISTS user_login (  
    id INT(6) AUTO_INCREMENT PRIMARY KEY,  
    phone VARCHAR(15) NOT NULL UNIQUE,  
    paswd VARCHAR(255) NOT NULL  
)";  

// 执行查询并检查成功  
if ($conn->query($sql) === TRUE) {  
    echo "用户登录表 user_login 创建成功";  
} else {  
    echo "创建用户登录表错误: " . $conn->error;  
}  

// 创建家长钱包信息表 par_money  
$sql_wallet = "CREATE TABLE IF NOT EXISTS par_money (  
    id INT(6) AUTO_INCREMENT PRIMARY KEY,  
    phone VARCHAR(15) NOT NULL UNIQUE,  
    money DECIMAL(10, 2) DEFAULT 500.00,  -- 默认赠送500余额  
    jifen INT DEFAULT 0  
)";  

if ($conn->query($sql_wallet) === TRUE) {  
    echo "<br>家长钱包信息表 par_money 创建成功";  
} else {  
    echo "<br>创建钱包信息表错误: " . $conn->error;  
}  

// 关闭连接  
$conn->close();  
?>