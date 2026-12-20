<?php  
header("Content-type: application/json; charset=utf-8");  
// data connection  
include('1conn.php');  

// 获取用户电话  
$phone = isset($_GET['phone']) ? trim($_GET['phone']) : '';  

if (empty($phone)) {  
    die(json_encode(["success" => false, "message" => "电话号码不能为空"]));  
}  

// 查询用户的 money 和 jifen  
$sql = "SELECT money, jifen FROM par_money WHERE phone = ?";  
$stmt = $conn->prepare($sql);  
$stmt->bind_param("s", $phone);  
$stmt->execute();  
$result = $stmt->get_result();  

if ($result->num_rows > 0) {  
    $user = $result->fetch_assoc();  
    echo json_encode(["success" => true, "data" => $user]);  
} else {  
    echo json_encode(["success" => false, "message" => "未找到用户信息"]);  
}  

$stmt->close();  
$conn->close();  
?>