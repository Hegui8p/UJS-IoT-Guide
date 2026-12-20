<?php  
// 设置内容类型为JSON  
header("Content-type: application/json; charset=utf-8");  

// 包含数据库连接文件  
include('1conn.php');  

// 从 GET 参数获取手机号码和签到状态
$phone = isset($_GET["phone"])? trim($_GET["phone"]) : '';  
$qiandao = isset($_GET["qiandao"])? trim($_GET["qiandao"]) : '';  

// 检查参数是否为空
if (empty($phone) || empty($qiandao)) {  
    echo json_encode(["success" => false, "message" => "错误: phone和qiandao参数不能为空."]);  
    exit;  
}  

// 根据签到状态构建不同的查询条件
$qiandaoCondition = ($qiandao === "待上课")? "qiandao = '未签到'" : ($qiandao === "已上课"? "qiandao = '已签到'" : "");
if (empty($qiandaoCondition)) {
    echo json_encode(["success" => false, "message" => "错误: qiandao参数值不合法，只能是'待上课'或'已上课'"]);
    exit;
}

// 组合查询以获取reserve表的信息，添加签到状态条件
$sql_reserve = "SELECT id, phone, teach_phone, teach_name, teach_sub, date, prices, teach_time, qiandao, pingjia, sub FROM reserve WHERE phone =? AND ". $qiandaoCondition;  
$stmt_reserve = $conn->prepare($sql_reserve);  
$stmt_reserve->bind_param("s", $phone);  
$stmt_reserve->execute();  
$result_reserve = $stmt_reserve->get_result();  

if ($result_reserve->num_rows > 0) {  
    $reservations = [];  // 用于存储多个预定的信息  
    while ($row = $result_reserve->fetch_assoc()) {  
        $teach_name = $row['teach_name'];  

        // 查找教师信息  
        $sql_teacher = "SELECT teach_background, teach_grade FROM teacher WHERE teach_name =?";  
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

        // 拆分teach_time为date和time，按字符串处理方式，假设格式为"年-月-日时:分"
        // $teach_time = $row['teach_time'];
        // if (preg_match('/^(\d{4}年\d{1,2}月\d{1,2}日)(\d{1,2}点\d{1,2}分)$/', $teach_time, $matches)) {
        //     $row['date'] = $matches[1];
        //     $row['time'] = $matches[2];
        // } else {
        //     $row['date'] = "";
        //     $row['time'] = "";
        // }
         // 拆分teach_time为date和time，按字符串处理方式，假设格式为"年-月-日 时:分"
         $teach_time = $row['teach_time'];
         $dateTimeParts = explode(' ', $teach_time);
         if (count($dateTimeParts) === 2) {
             $row['date'] = $dateTimeParts[0];
             $row['time'] = $dateTimeParts[1];
         } else {
             $row['date'] = "";
             $row['time'] = "";
         }

        // 整理要返回的信息，添加id字段
        $infoToReturn = [
            "id" => $row['id'],
            "teach_name" => $row['teach_name'],
            "teach_sub" => $row['teach_sub'],
            "teach_phone" => $row['teach_phone'],
            "date" => $row['date'],
            "time" => $row['time'],
            "pingjia" => $row['pingjia']
        ];

        // 将处理后的信息添加到数组中
        $reservations[] = $infoToReturn;  
    }  

    echo json_encode(["success" => true, "data" => $reservations]);  // 提供预定的信息  
} else {  
    echo json_encode(["success" => false, "message" => "没有找到对应的预定记录。"]);  
}  

// 关闭连接  
$stmt_reserve->close();  
$conn->close();  
?>