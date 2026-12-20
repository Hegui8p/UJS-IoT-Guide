<?php  
// 设置内容类型和字符编码  
header("Content-type: application/json; charset=utf-8");  

// 数据库连接参数  
$servername = "localhost";  
$username = "root";  
$password = "";  
$dbname = "user"; // 确保这个数据库存在  

// 创建数据库连接  
$conn = new mysqli($servername, $username, $password, $dbname);  

// 检查连接  
if ($conn->connect_error) {  
    die(json_encode(["success" => false, "message" => "连接失败: " . $conn->connect_error]));  
}  

// 从请求中获取参数（假设是通过 GET 方式发送）  
$id = isset($_GET['id']) ? $_GET['id'] : null;  
$qian = isset($_GET['qian']) ? $_GET['qian'] : null;  

// 检查必要的参数是否存在  
if ($id === null || $qian === null) {  
    echo json_encode(["success" => false, "message" => "缺少必要的参数"]);  
    exit;  
}  

// 准备 SQL 更新语句  
$update_sql = "UPDATE reserve SET qiandao = CASE WHEN ? = 1 THEN '已签到' ELSE qiandao END WHERE id = ?";  

// 准备语句  
$stmt = $conn->prepare($update_sql);  
if ($stmt) {  
    // 绑定参数  
    $stmt->bind_param("ii", $qian, $id);  
    
    // 执行语句  
    if ($stmt->execute()) {  
        // 检查是否有行受到影响  
        if ($stmt->affected_rows > 0) {  
            // 更新 pingjia 字段为“待评价”  
            $update_pingjia_sql = "UPDATE reserve SET pingjia = '待评价' WHERE id = ?";  
            $stmt_pingjia = $conn->prepare($update_pingjia_sql);  
            if ($stmt_pingjia) {  
                $stmt_pingjia->bind_param("i", $id);  
                $stmt_pingjia->execute();  
                $stmt_pingjia->close();  
            } else {  
                echo json_encode(["success" => false, "message" => "准备更新 pingjia 语句错误: " . $conn->error]);  
                exit;  
            }  

            // 同时向 par_money 表中的 jifen 列添加 100 积分  
            $add_jifen_sql = "UPDATE par_money SET jifen = jifen + 100 WHERE phone = (SELECT phone FROM reserve WHERE id = ?)";  
            $stmt_add_jifen = $conn->prepare($add_jifen_sql);  
            if ($stmt_add_jifen) {  
                $stmt_add_jifen->bind_param("i", $id);  
                if ($stmt_add_jifen->execute()) {  
                    echo json_encode([  
                        "success" => true,   
                        "message" => "签到状态更新成功，评估状态已更改为待评价。",  
                        "points_message" => "已获得100积分"  
                    ]);  
                } else {  
                    echo json_encode(["success" => false, "message" => "增加积分时出错: " . $stmt_add_jifen->error]);  
                }  
                $stmt_add_jifen->close();  
            } else {  
                echo json_encode(["success" => false, "message" => "准备增加积分语句错误: " . $conn->error]);  
            }  

        } else {  
            echo json_encode(["success" => false, "message" => "没有找到匹配的记录，签到状态未更新"]);  
        }  
    } else {  
        echo json_encode(["success" => false, "message" => "执行更新语句错误: " . $stmt->error]);  
    }  
    // 关闭语句  
    $stmt->close();  
} else {  
    echo json_encode(["success" => false, "message" => "准备更新语句错误: " . $conn->error]);  
}  

// 关闭连接  
$conn->close();  
?>