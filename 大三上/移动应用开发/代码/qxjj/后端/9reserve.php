<?php  
// 设置内容类型  
header("Content-type: application/json; charset=utf-8");  

// 包含数据库连接文件  
include('1conn.php');  

// 获取传入的参数  
$phone = isset($_GET['phone'])? $_GET['phone'] : null;  
$teacher_id = isset($_GET['teacher_id'])? $_GET['teacher_id'] : null;  
$teach_time1 = isset($_GET['teach_time1'])? $_GET['teach_time1'] : null; // 获取上课时间参数 1
$teach_time2 = isset($_GET['teach_time2'])? $_GET['teach_time2'] : null; // 获取上课时间参数 2
$youhui_desc = isset($_GET['youhui'])? $_GET['youhui'] : null; // 获取优惠券描述参数，例如 "使用20元优惠券"

// 从优惠券描述中提取具体的优惠金额数值
$youhui_amount = 0;
if ($youhui_desc!== null && preg_match('/使用(\d+)元优惠券/', $youhui_desc, $matches)) {
    $youhui_amount = intval($matches[1]);
}

// 检查必需的参数是否存在  
$missing_params = [];  
if (empty($phone)) $missing_params[] = 'phone';  
if (empty($teacher_id)) $missing_params[] = 'teacher_id';  
if (empty($teach_time1) || empty($teach_time2)) $missing_params[] = 'teach_time'; // 检查是否有上课时间参数  

if (empty($missing_params)) {  
    // 拼接上课时间
    $teach_time = $teach_time1. " ". $teach_time2;

    // 查询该teacher_id对应的教师信息  
    $teacher_sql = "SELECT teach_phone, teach_name, teach_sub, prices FROM teacher WHERE id =?";  
    $teacher_stmt = $conn->prepare($teacher_sql);  
    
    if ($teacher_stmt) {  
        // 绑定参数  
        $teacher_stmt->bind_param("s", $teacher_id);  

        // 执行查询  
        $teacher_stmt->execute();  
        $teacher_stmt->bind_result($teach_phone, $teach_name, $teach_sub, $prices);  
        $teacher_stmt->fetch();  
        $teacher_stmt->free_result();  

        // 检查教师信息是否存在  
        if ($teach_phone!== null) {  
            // 处理优惠券逻辑  
            if ($youhui_amount > 0) {  
                // 查询par_reward表，找出对应的记录
                $reward_sql = "SELECT number FROM par_reward WHERE phone =? AND account =?";  
                $reward_stmt = $conn->prepare($reward_sql);  

                if ($reward_stmt) {  
                    // 绑定参数   
                    $reward_stmt->bind_param("si", $phone, $youhui_amount);  
                    // 执行查询后先存储结果集
                    $reward_stmt->execute();  
                    $reward_stmt->store_result();
                    $reward_stmt->bind_result($number);  
                    // 这里添加循环获取所有结果集，虽然可能只有一条数据，但这样更严谨
                    while ($reward_stmt->fetch()) {
                        // 如果找到了记录  
                        if ($number!== null) {  
                            // 减少记录数  
                            if ($number > 0) {  
                                $new_number = $number - 1; // 减少1  

                                // 更新记录  
                                if ($new_number > 0) {  
                                    // 更新剩余数量  
                                    $update_reward_sql = "UPDATE par_reward SET number =? WHERE phone =? AND account =?";  
                                    $update_reward_stmt = $conn->prepare($update_reward_sql);  
                                    $update_reward_stmt->bind_param("isi", $new_number, $phone, $youhui_amount);  
                                    // 检查更新语句执行错误
                                    if ($update_reward_stmt->execute()) {
                                        // 执行成功，可添加日志等操作（这里暂省略）
                                    } else {
                                        // 输出详细错误信息
                                        echo json_encode([
                                            "success" => false,
                                            "message" => "更新par_reward表记录错误: ". $update_reward_stmt->error
                                        ]);
                                        // 出现错误，提前返回，避免后续错误操作
                                        $update_reward_stmt->close();
                                        return;
                                    }
                                    $update_reward_stmt->close();  
                                } else {  
                                    // 如果数量为0，则删除该记录  
                                    $delete_reward_sql = "DELETE FROM par_reward WHERE phone =? AND account =?";  
                                    $delete_reward_stmt = $conn->prepare($delete_reward_sql);  
                                    $delete_reward_stmt->bind_param("si", $phone, $youhui_amount);  
                                    // 检查删除语句执行错误
                                    if ($delete_reward_stmt->execute()) {
                                        // 执行成功，可添加日志等操作（这里暂省略）
                                    } else {
                                        // 输出详细错误信息
                                        echo json_encode([
                                            "success" => false,
                                            "message" => "删除par_reward表记录错误: ". $delete_reward_stmt->error
                                        ]);
                                        // 出现错误，提前返回，避免后续错误操作
                                        $delete_reward_stmt->close();
                                        return;
                                    }
                                    $delete_reward_stmt->close();  
                                }  
                            }  
                        }  
                    }
                    $reward_stmt->close();  
                } else {
                    // 输出详细错误信息，如果准备语句出错
                    echo json_encode([
                        "success" => false,
                        "message" => "准备查询par_reward表语句错误: ". $conn->error
                    ]);
                    return;
                }
                // 减少价格  
                $prices -= $youhui_amount;  
                // 确保价格不为负  
                if ($prices < 0) {  
                    $prices = 0;  
                }  
            }   

            // 查询该phone对应的余额和积分  
            $sql = "SELECT money, jifen FROM par_money WHERE phone =?";  
            $stmt = $conn->prepare($sql);  
            
            if ($stmt) {  
                // 绑定参数  
                $stmt->bind_param("s", $phone);  

                // 执行查询  
                $stmt->execute();  
                $stmt->bind_result($money, $jifen);  
                $stmt->fetch();  
                $stmt->free_result();  

                // 检查余额是否足
                // 检查余额是否足够  
                if ($money >= $prices) {  
                    // 计算剩余余额  
                    $remaining_money = $money - $prices;  

                    // 计算赠送的积分（假设每消费1元赠送1积分）  
                    $earned_points = $prices;  
                    $new_jifen = $jifen + $earned_points; // 新的积分值  

                    // 更新余额和积分  
                    $update_sql = "UPDATE par_money SET money =?, jifen =? WHERE phone =?";  
                    $update_stmt = $conn->prepare($update_sql);  
                    
                    if ($update_stmt) {  
                        // 绑定参数并执行更新  
                        $update_stmt->bind_param("dss", $remaining_money, $new_jifen, $phone);  
                        
                        if ($update_stmt->execute()) {  
                            // 获取当前时间  
                            $date = date('Y-m-d H:i:s');  

                            // 创建 SQL 插入语句  
                            $insert_sql = "INSERT INTO reserve (phone, teach_phone, teach_name, teach_sub, teach_time, date, prices) VALUES (?,?,?,?,?,?,?)";  

                            // 准备插入语句  
                            $insert_stmt = $conn->prepare($insert_sql);  
                            
                            if ($insert_stmt) {  
                                // 绑定参数并执行插入  
                                $insert_stmt->bind_param("ssssssd", $phone, $teach_phone, $teach_name, $teach_sub, $teach_time, $date, $prices);  
                                
                                if ($insert_stmt->execute()) {
                                    // 预约成功信息更详细
                                    $message = "预约信息添加成功，花费：". $earned_points. "，获得积分：". $earned_points;
                                    echo json_encode([
                                        "success" => true,
                                        "message" => $message,
                                        "remaining_money" => $remaining_money,
                                        "earned_points" => $earned_points
                                    ]);
                                } else {  
                                    echo json_encode([  
                                        "success" => false,
                                        "message" => "执行插入语句错误: ". $insert_stmt->error
                                    ]);  
                                }  
                                $insert_stmt->close();  
                            } else {  
                                echo json_encode([  
                                    "success" => false,
                                    "message" => "准备插入语句错误: ". $conn->error
                                ]);  
                            }  
                        } else {  
                            echo json_encode([  
                                "success" => false,
                                "message" => "更新余额和积分错误: ". $update_stmt->error
                            ]);  
                        }  
                        $update_stmt->close();  
                    } else {  
                        echo json_encode([  
                            "success" => false,
                            "message" => "准备更新余额和积分语句错误: ". $conn->error
                        ]);  
                    }  
                } else {  
                    // 如果余额不足  
                    echo json_encode([  
                        "success" => false,
                        "message" => "余额不足，当前余额为：". $money,
                        "current_balance" => $money
                    ]);  
                }  
                
                // 关闭查询语句  
                $stmt->close();  
            } else {  
                echo json_encode([  
                    "success" => false,
                    "message" => "查询余额语句错误: ". $conn->error
                ]);  
            }  
        } else {  
            echo json_encode([  
                "success" => false,
                "message" => "教师信息不存在"
            ]);  
        }  
    } else {  
        echo json_encode([  
            "success" => false,
            "message" => "查询教师信息语句错误: ". $conn->error
        ]);  
    }  
} else {  
    // 返回缺少的参数  
    echo json_encode([  
        "success" => false,
        "message" => "缺少必要的参数: ". implode(", ", $missing_params)
    ]);  
}  

// 关闭连接  
$conn->close();  
?>