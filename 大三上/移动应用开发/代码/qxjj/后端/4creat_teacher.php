<?php  
// Set the content type and character encoding  
header("Content-type: text/html; charset=utf-8");  

// Database connection parameters  
$servername = "localhost";  
$username = "root";  
$password = "";  
$dbname = "user"; // Make sure this database exists  

// Create connection  
$conn = new mysqli($servername, $username, $password, $dbname);  

// Check connection  
if ($conn->connect_error) {  
    die("连接失败: " . $conn->connect_error);  
}  

// SQL query to create the teacher table  
$sql = "CREATE TABLE teacher (  
    id INT(6) AUTO_INCREMENT PRIMARY KEY,  
    teach_phone VARCHAR(15),  
    teach_sex VARCHAR(10),  
    teach_name VARCHAR(50),  
    teach_addr VARCHAR(100),  
    teach_sub VARCHAR(50),  
    teach_background TEXT,  
    teach_grade VARCHAR(10)  
)";  

// Execute the query and check for success  
if ($conn->query($sql) === TRUE) {  
    echo "教师信息表 teacher 创建成功";  
} else {  
    echo "创建数据表错误: " . $conn->error;  
}  

// Close the connection  
$conn->close();  
?>