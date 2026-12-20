<?php  
// 数据库连接  
header("Content-type: application/json; charset=utf-8");  
include('1conn.php');  

// 获取用户电话和兑换的积分  
$phone = isset($_GET['phone'])? trim($_GET['phone']) : '';  
$exchange_points = isset($_GET['exchange_points'])? (float)$_GET['exchange_points'] : 0;  // 获取兑换积分的参数，将其转换为浮点数类型  

// 验证输入的电话是否为空  
if (empty($phone)) {  
    die(json_encode(["success" => false, "message" => "电话号码不能为空"]));  
}  

// 验证兑换积分的参数是否有效  
if ($exchange_points <= 0) {  
    die(json_encode(["success" => false, "message" => "兑换积分必须大于零"]));  
}  

// 查询用户的积分 (jifen) 和余额 (money)  
$sql = "SELECT jifen, money FROM par_money WHERE phone =?";  
$stmt = $conn->prepare($sql);  
$stmt->bind_param("s", $phone);  
$stmt->execute();  
$result = $stmt->get_result();  

if ($result->num_rows > 0) {  
    $user = $result->fetch_assoc();  
    $jifen = (float)$user['jifen'];  // 将用户当前积分转换为浮点数类型  
    $money = (float)$user['money'];  // 将用户当前余额转换为浮点数类型  

    // 每 100 积分兑换 10 money 的比例，这里保留小数运算  
    $money_to_add = ($exchange_points / 100) * 10;   

    // 验证用户是否拥有足够的积分  
    if ($jifen >= $exchange_points) {  
        // 减去兑换的积分，保留小数运算  
        $jifen -= $exchange_points;  
        // 增加对应的钱，保留小数运算  
        $money += $money_to_add;  

        // 更新用户信息  
        $update_sql = "UPDATE par_money SET jifen =?, money =? WHERE phone =?";  
        $update_stmt = $conn->prepare($update_sql);  
        $update_stmt->bind_param("dds", $jifen, $money, $phone);  // 使用'd'类型绑定浮点数参数  

        if ($update_stmt->execute()) {  
            echo json_encode(["success" => true, "message" => "成功兑换 $money_to_add money", "new_money" => $money, "new_jifen" => $jifen]);  
        } else {  
            echo json_encode(["success" => false, "message" => "更新用户信息失败"]);  
        }  
    } else {  
        echo json_encode(["success" => false, "message" => "积分不足，无法兑换"]);  
    }  
} else {  
    echo json_encode(["success" => false, "message" => "未找到用户信息"]);  
}  

$stmt->close();  
$conn->close();  
?>