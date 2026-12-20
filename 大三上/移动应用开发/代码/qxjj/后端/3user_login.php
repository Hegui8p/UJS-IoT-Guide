<?php  
// 设置内容类型和字符编码  
header("Content-type: application/json; charset=utf-8");  

// 数据库连接参数  
$servername = "localhost";  
$username = "root";  
$password = "";  
$dbname = "user";  

// 创建连接  
$conn = new mysqli($servername, $username, $password, $dbname);  

// 检查连接  
if ($conn->connect_error) {  
    echo json_encode(["success" => false, "message" => "连接失败: " . $conn->connect_error]);  
    exit;  
}  

// 登录用户的函数  
function loginUser($conn, $phone, $paswd) {  
    // 查询用户信息  
    $sql = "SELECT paswd FROM user_login WHERE phone = ?";  
    $stmt = $conn->prepare($sql);  
    $stmt->bind_param("s", $phone);  
    $stmt->execute();  
    $stmt->bind_result($hashed_password);  
    $stmt->fetch();  

    // 检查手机是否存在  
    if ($hashed_password === null) {  
        return ["success" => false, "message" => "账号不存在"];  
    }  

    // 验证密码  
    if (password_verify($paswd, $hashed_password)) {  
        return ["success" => true, "message" => "登录成功"];  
    } else {  
        return ["success" => false, "message" => "密码不正确"];  
    }  

    $stmt->close();  
}  

// 从 URL 获取参数  
$phone = isset($_GET['phone']) ? $_GET['phone'] : null;  
$paswd = isset($_GET['paswd']) ? $_GET['paswd'] : null;  

// 验证参数是否存在  
if ($phone && $paswd) {  
    // 调用登录用户函数  
    $result = loginUser($conn, $phone, $paswd);  
    echo json_encode($result);  
} else {  
    echo json_encode(["success" => false, "message" => "请提供手机号和密码，格式为 ?phone=xxx&paswd=xxx"]);  
}  

// 关闭连接  
$conn->close();  
?>