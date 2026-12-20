<?php  
// 开启错误报告  
error_reporting(E_ALL);  
ini_set('display_errors', 1);  
header("Content-type: application/json; charset=utf-8");  

// 包含数据库连接文件  
include('1conn.php');  

// 获取传入的参数  
$phone = isset($_GET['phone']) ? $_GET['phone'] : null;  

// 检查必需的参数是否存在  
if (empty($phone)) {  
    echo json_encode(["success" => false, "message" => "缺少必要的参数: phone"]);  
    exit;  
}  

// 检查数据库连接  
if ($conn->connect_error) {  
    echo json_encode(["success" => false, "message" => "数据库连接失败: " . $conn->connect_error]);  
    exit;  
}  

// 查询reserve表，确保使用正确的字段名  
$sql = "SELECT teach_name, sub, teach_sub,teach_phone, teach_time FROM reserve WHERE phone = ? AND pingjia = '已评价'";  
$stmt = $conn->prepare($sql);  
if (!$stmt) {  
    echo json_encode(["success" => false, "message" => "准备 SQL 语句失败: " . $conn->error]);  
    exit;  
}  

$stmt->bind_param("s", $phone);  
$stmt->execute();  
$result = $stmt->get_result();  

// 检查查询结果  
$records = [];  
while ($row = $result->fetch_assoc()) {  
    $teach_time = $row['teach_time'];  
    
    // // 拆分teach_time为date和time  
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
    
    // 只保留需要的字段，添加对 'sub' 的检查  
    $records[] = [  
        'teach_name' => $row['teach_name'],  
        'teach_phone' => $row['teach_phone'],  
        'teach_sub' => $row['teach_sub'],  
        'date' => $row['date'],  
        'time' => $row['time'],  
        'comment' => isset($row['sub']) ? $row['sub'] : null,  // 检查 'sub' 是否存在  
    ];  
}  

// 返回结果  
echo json_encode(["success" => true, "data" => $records]);  

// 关闭语句和连接  
$stmt->close();  
$conn->close();  
?>