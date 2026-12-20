<?php  
// 设置内容类型为JSON  
header("Content-type: application/json; charset=utf-8");  

// 包含数据库连接文件  
include('1conn.php');  

// 从 GET 参数获取手机号码  
$phone = isset($_GET["phone"]) ? trim($_GET["phone"]) : '';  

// 检查参数是否为空  
if (empty($phone)) {  
    echo json_encode(["success" => false, "message" => "错误: phone 参数不能为空."]);  
    exit;  
}  

// 组合查询以获取reserve表的信息  
$sql_reserve = "SELECT id, phone, teach_phone, teach_name, teach_sub, date, prices, teach_time, qiandao, pingjia, sub FROM reserve WHERE phone = ?";  
$stmt_reserve = $conn->prepare($sql_reserve);  
$stmt_reserve->bind_param("s", $phone);  
$stmt_reserve->execute();  
$result_reserve = $stmt_reserve->get_result();  

if ($result_reserve->num_rows > 0) {  
    $reservations = [];  // 用于存储多个预定的信息  
    while ($row = $result_reserve->fetch_assoc()) {  
        $teach_name = $row['teach_name'];  

        // 查找教师信息  
        $sql_teacher = "SELECT teach_background, teach_grade FROM teacher WHERE teach_name = ?";  
        $stmt_teacher = $conn->prepare($sql_teacher);  
        $stmt_teacher->bind_param("s", $teach_name);  
        $stmt_teacher->execute();  
        $result_teacher = $stmt_teacher->get_result();  

        if ($result_teacher->num_rows > 0) {  
            // 如果找到了教师信息  
            $teacher_info = $result_teacher->fetch_assoc();  
            $row['teach_background'] = $teacher_info['teach_background'];  
            $row['teach_grade'] = $teacher_info['teach_grade'];  
        } else {  
            // 如果没有找到教师信息，可以返回NULL或其他默认值  
            $row['teach_background'] = null;  
            $row['teach_grade'] = null;  
        }  

        // 将带有教师信息的预定信息添加到数组中  
        $reservations[] = $row;  
    }  

    echo json_encode(["success" => true, "data" => $reservations]);  // 提供预定的信息  
} else {  
    echo json_encode(["success" => false, "message" => "没有找到对应的预定记录。"]);  
}  

// 关闭连接  
$stmt_reserve->close();  
$conn->close();  
?>