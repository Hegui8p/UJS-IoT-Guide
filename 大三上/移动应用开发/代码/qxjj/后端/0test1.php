<?php  
// 数据库连接信息  
$servername = "localhost";  
$username = "root";  
$password = "";  
$dbname = "user";   

// 创建数据库连接  
$conn = new mysqli($servername, $username, $password, $dbname);   

// 检查连接是否成功  
if ($conn->connect_error) {  
    die("连接失败: " . $conn->connect_error);  
}   

// SQL 语句：向 par_order 表添加 unit_price 列  
$add_column_sql = "ALTER TABLE par_order ADD COLUMN unit_price DECIMAL(10, 2)";  

// 执行添加列的 SQL 语句  
if ($conn->query($add_column_sql) === TRUE) {  
    echo "成功添加列 'unit_price' 到表 'par_order'<br>";  
} else {  
    echo "添加列错误: " . $conn->error . "<br>";  
}  

// 更新 unit_price 列为 price 除以 count 的结果，保留两位小数  
$update_sql = "UPDATE par_order SET unit_price = ROUND(price / count, 2) WHERE count > 0";   

// 执行更新的 SQL 语句  
if ($conn->query($update_sql) === TRUE) {  
    echo "成功更新 'unit_price' 列的值。<br>";  
} else {  
    echo "更新值错误: " . $conn->error . "<br>";  
}  

// 关闭连接  
$conn->close();  
?>