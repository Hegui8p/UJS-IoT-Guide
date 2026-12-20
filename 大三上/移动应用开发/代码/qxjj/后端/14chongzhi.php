<?php  
// 数据库连接  
header("Content-type: application/json; charset=utf-8");  
include('1conn.php'); // 请确保该文件中包含连接数据库的逻辑  

// 获取表单提交的数据  
$phone = isset($_GET['phone']) ? trim($_GET['phone']) : '';  
$amount = isset($_GET['amount']) ? floatval(trim($_GET['amount'])) : 0;  

if (empty($phone) || $amount <= 0) {  
    die(json_encode(["success" => false, "message" => "电话号码不能为空或充值金额无效"]));  
}  

// 判断用户是否存在  
$sql = "SELECT money FROM par_money WHERE phone = ?";  
$stmt = $conn->prepare($sql);  
$stmt->bind_param("s", $phone);  
$stmt->execute();  
$result = $stmt->get_result();  

if ($result->num_rows > 0) {  
    // 找到用户，获取当前金额  
    $user = $result->fetch_assoc();  
    $current_money = $user['money'];  

    // 计算新的金额  
    $new_money = $current_money + $amount;  

    // 更新用户的金额  
    $update_sql = "UPDATE par_money SET money = ? WHERE phone = ?";  
    $update_stmt = $conn->prepare($update_sql);  
    $update_stmt->bind_param("ds", $new_money, $phone); // d表示double  

    if ($update_stmt->execute()) {  
        echo json_encode(["success" => true, "message" => "充值成功！新余额: " . number_format($new_money, 2)]);  
    } else {  
        echo json_encode(["success" => false, "message" => "更新用户信息失败"]);  
    }  
} else {  
    echo json_encode(["success" => false, "message" => "未找到用户信息"]);  
}  

$stmt->close();  
$update_stmt->close();  
$conn->close();  
?>