<?php  
// 设置内容类型  
header("Content-type: application/json; charset=utf-8");  

// 包含数据库连接文件  
include('1conn.php');  

// 获取输入参数  
$phone = isset($_GET['phone'])? $_GET['phone'] : null;  
$account = isset($_GET['account'])? $_GET['account'] : null;  

// 检查必需的参数是否存在  
if (empty($phone) || empty($account)) {  
    echo json_encode([  
        "success" => false,   
        "message" => "缺少必要的参数: phone 或 account"  
    ]);  
    exit;  
}  

// 查询当天该用户是否已经领取过优惠券
$checkSql = "SELECT COUNT(*) AS count FROM par_reward WHERE phone =? AND DATE(create_date) = CURDATE()";
$checkStmt = $conn->prepare($checkSql);
$checkStmt->bind_param("s", $phone);
$checkStmt->execute();
$result = $checkStmt->get_result();
$row = $result->fetch_assoc();
$count = $row['count'];

if ($count > 0) {
    // 当天已领取过，返回提示信息
    echo json_encode([
        "success" => false,
        "message" => "您今天已经领取过优惠券了，不能重复领取"
    ]);
    $checkStmt->close();
    $conn->close();
    exit;
}

// 准备插入SQL语句，添加create_date字段插入当前时间（假设使用MySQL的NOW()函数获取当前时间）
$sql = "INSERT INTO par_reward (phone, account, number, create_date) VALUES (?,?, 1, NOW())";  
$stmt = $conn->prepare($sql);  

if ($stmt) {  
    // 绑定参数  
    $stmt->bind_param("ss", $phone, $account);  

    // 执行插入  
    if ($stmt->execute()) {  
        // 成功插入  
        echo json_encode([  
            "success" => true,   
            "message" => "优惠券领取成功"  
        ]);  
    } else {  
        // 插入失败  
        echo json_encode([  
            "success" => false,   
            "message" => "优惠券领取失败: ". $stmt->error  
        ]);  
    }  

    // 关闭准备好的语句  
    $stmt->close();  
} else {  
    // 准备语句失败  
    echo json_encode([  
        "success" => false,   
        "message" => "准备插入语句错误: ". $conn->error  
    ]);  
}  

// 关闭数据库连接  
$conn->close();  
?>