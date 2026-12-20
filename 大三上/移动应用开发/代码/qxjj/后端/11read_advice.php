<?php  
// 设置内容类型和字符编码  
header("Content-type: application/json; charset=utf-8");  

// 数据库连接参数  
$servername = "localhost";  
$username = "root";  
$password = "";  
$dbname = "user"; // 确保该数据库存在  

// 创建连接  
$conn = new mysqli($servername, $username, $password, $dbname);  

// 检查连接  
if ($conn->connect_error) {  
    die(json_encode(["success" => false, "message" => "连接失败: " . $conn->connect_error]));  
}  

// 从请求中获取参数（假设通过 GET 方式发送）  
$id = isset($_GET['id']) ? $_GET['id'] : null;  
$sub = isset($_GET['sub']) ? $_GET['sub'] : null;  

// 检查是否提供必要的参数  
if ($id === null || $sub === null) {  
    echo json_encode(["success" => false, "message" => "缺少必要的参数"]);  
    exit;  
}  

// 检查 pingjia 列是否为“待评价”  
$check_sql = "SELECT pingjia FROM reserve WHERE id = ?";  
$stmt_check = $conn->prepare($check_sql);  

if ($stmt_check) {  
    $stmt_check->bind_param("i", $id);  
    $stmt_check->execute();  
    $stmt_check->bind_result($pingjia);  
    $stmt_check->fetch();  
    $stmt_check->close();  

    // 判断 pingjia 是否为“待评价”  
    if ($pingjia !== "待评价") {  
        echo json_encode(["success" => false, "message" => "当前记录不可评价，状态为: " . $pingjia]);  
        exit;  
    }  
} else {  
    echo json_encode(["success" => false, "message" => "检查 pingjia 语句准备错误: " . $conn->error]);  
    exit;  
}  

// 更新 sub 字段并将 pingjia 更改为“已评价”  
// 使用一个更新语句同时更新 sub 和 pingjia 字段  
$update_sql = "UPDATE reserve SET sub = ?, pingjia = '已评价' WHERE id = ?";  
$stmt_update = $conn->prepare($update_sql);  

if ($stmt_update) {  
    $stmt_update->bind_param("si", $sub, $id);  
    // 执行更新语句  
    if ($stmt_update->execute()) {  
        if ($stmt_update->affected_rows > 0) {  
            echo json_encode(["success" => true, "message" => "sub 字段更新成功，pingjia 状态已更改为 '已评价'"]);  
        } else {  
            echo json_encode(["success" => false, "message" => "没有找到匹配的记录，sub 字段未更新"]);  
        }  
    } else {  
        echo json_encode(["success" => false, "message" => "执行更新语句错误: " . $stmt_update->error]);  
    }  
    $stmt_update->close();  
} else {  
    echo json_encode(["success" => false, "message" => "准备更新语句错误: " . $conn->error]);  
}  

// 关闭连接  
$conn->close();  
?>