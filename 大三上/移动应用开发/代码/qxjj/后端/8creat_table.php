<?php  
header("Content-type: text/html; charset=utf-8");  

$servername = "localhost";  
$username = "root";  
$password = "";  
$dbname = "user";  

$conn = new mysqli($servername, $username, $password, $dbname);  

if ($conn->connect_error) {  
    die("连接失败: " . $conn->connect_error);  
}  

// 创建 par_order 家长订单表  
$sql1 = "CREATE TABLE IF NOT EXISTS par_order (  
    id INT(6) AUTO_INCREMENT PRIMARY KEY,  
    phone VARCHAR(15) NOT NULL,  
    bookname VARCHAR(100) NOT NULL,  
    count INT NOT NULL,  
    price DECIMAL(10, 2) NOT NULL,  
    state VARCHAR(20) NOT NULL  
)";  

if ($conn->query($sql1) === TRUE) {  
    echo "家长订单表 par_order 创建成功<br>";  
} else {  
    echo "创建家长订单表错误: " . $conn->error . "<br>";  
}  

// 创建 par_reward 奖学券信息表  
$sql2 = "CREATE TABLE IF NOT EXISTS par_reward (  
    id INT(6) AUTO_INCREMENT PRIMARY KEY,  
    phone VARCHAR(15) NOT NULL,  
    account VARCHAR(50) NOT NULL,  
    number INT NOT NULL  
)";  

if ($conn->query($sql2) === TRUE) {  
    echo "奖学券信息表 par_reward 创建成功<br>";  
} else {  
    echo "创建奖学券信息表错误: " . $conn->error . "<br>";  
}  

// 创建学习计划表 plant  
$sql3 = "CREATE TABLE IF NOT EXISTS plant (  
    id INT(6) AUTO_INCREMENT PRIMARY KEY,  
    phone VARCHAR(15) NOT NULL,  
    plant_con TEXT NOT NULL,  
    deadline DATE NOT NULL  
)";  

if ($conn->query($sql3) === TRUE) {  
    echo "学习计划表 plant 创建成功<br>";  
} else {  
    echo "创建学习计划表错误: " . $conn->error . "<br>";  
}  

// 创建教师预约信息表 reserve  
$sql4 = "CREATE TABLE IF NOT EXISTS reserve (  
    id INT(6) AUTO_INCREMENT PRIMARY KEY,  
    phone VARCHAR(15) NOT NULL,  
    teach_phone VARCHAR(15) NOT NULL,  
    teach_name VARCHAR(50) NOT NULL,  
    teach_sub VARCHAR(50) NOT NULL,  
    date DATE NOT NULL  
)";  

if ($conn->query($sql4) === TRUE) {  
    echo "教师预约信息表 reserve 创建成功<br>";  
} else {  
    echo "创建教师预约信息表错误: " . $conn->error . "<br>";  
}  

// 创建反馈意见表 evaluate  
$sql5 = "CREATE TABLE IF NOT EXISTS evaluate (  
    id INT(6) AUTO_INCREMENT PRIMARY KEY,  
    phone VARCHAR(15) NOT NULL,  
    tea_phone VARCHAR(15) NOT NULL,  
    content TEXT NOT NULL,  
    sub DATE NOT NULL  
)";  

if ($conn->query($sql5) === TRUE) {  
    echo "反馈意见表 evaluate 创建成功<br>";  
} else {  
    echo "创建反馈意见表错误: " . $conn->error . "<br>";  
}  

$conn->close();  
?>