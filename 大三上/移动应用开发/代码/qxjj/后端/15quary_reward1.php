<?php  
// 设置内容类型  
header("Content-type: application/json; charset=utf-8");  

// 包含数据库连接文件  
include('1conn.php');  

// 获取传入的参数  
$phone = isset($_GET['phone']) ? $_GET['phone'] : null;  

// 检查必需的参数是否存在  
if (empty($phone)) {  
    echo json_encode([  
        "success" => false,   
        "message" => "缺少必要的参数: phone"  
    ]);  
    exit;  
}  

// 查询奖金卷信息  
$sql_rewards = "SELECT account, SUM(number) AS total FROM par_reward WHERE phone = ? GROUP BY account";  
$stmt_rewards = $conn->prepare($sql_rewards);  

if ($stmt_rewards) {  
    // 绑定参数  
    $stmt_rewards->bind_param("s", $phone);  

    // 执行查询  
    $stmt_rewards->execute();  

    // 绑定结果  
    $stmt_rewards->bind_result($account, $total);  

    // 初始化返回数组  
    $rewards = [];  

    // 收集面值  
    while ($stmt_rewards->fetch()) {  
        // 只收集数量大于0的面值  
        if ($total > 0) {  
            $rewards[] = "使用" . $account . "元优惠券";  
        }  
    }  

    // 关闭查询语句  
    $stmt_rewards->close();  
} else {  
    echo json_encode([  
        "success" => false,   
        "message" => "查询奖金卷语句错误: " . $conn->error  
    ]);  
    exit;  
}  

// 查询用户积分信息  
$sql_jifen = "SELECT jifen FROM par_money WHERE phone = ?";  
$stmt_jifen = $conn->prepare($sql_jifen);  

if ($stmt_jifen) {  
    // 绑定参数  
    $stmt_jifen->bind_param("s", $phone);  

    // 执行查询  
    $stmt_jifen->execute();  

    // 绑定结果  
    $stmt_jifen->bind_result($jifen);  

    // 获取积分  
    if ($stmt_jifen->fetch()) {  
        // 关闭查询语句  
        $stmt_jifen->close();  
    } else {  
        $jifen = 0;  // 如果没有找到积分记录，将其设为0  
        $stmt_jifen->close();  
    }  
} else {  
    echo json_encode([  
        "success" => false,   
        "message" => "查询积分语句错误: " . $conn->error  
    ]);  
    exit;  
}  

// 添加“不使用优惠券”选项  
$rewards[] = "不使用优惠券"; // 一定要添加这个选项  

// 检查是否找到奖金卷记录  
echo json_encode([  
    "success" => true,   
    "data" => $rewards,  
    "jifen" => number_format($jifen, 2) // 确保以两位小数返回 jifen  
]);  

// 关闭数据库连接  
$conn->close();  
?>