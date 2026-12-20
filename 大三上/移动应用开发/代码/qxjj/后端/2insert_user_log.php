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

// 插入用户的函数  
function createUser($conn, $phone, $paswd) {  
    // 检查电话号码是否已存在于 user_login 表  
    $check_sql = "SELECT COUNT(*) FROM user_login WHERE phone = ?";  
    $check_stmt = $conn->prepare($check_sql);  
    $check_stmt->bind_param("s", $phone);  
    $check_stmt->execute();  
    $check_stmt->bind_result($count);  
    $check_stmt->fetch();  

    if ($count > 0) {  
        $check_stmt->close();  
        return ["success" => false, "message" => "账号已存在"];  
    }  
    $check_stmt->close();  

    // 对密码进行加密处理并存储在变量中  
    $hashed_password = password_hash($paswd, PASSWORD_DEFAULT);  

    // 插入用户信息  
    $sql = "INSERT INTO user_login (phone, paswd) VALUES (?, ?)";  
    $stmt = $conn->prepare($sql);  
    $stmt->bind_param("ss", $phone, $hashed_password);  

    if ($stmt->execute()) {  
        // 检查电话号码是否已存在于 par_money 表  
        $check_wallet_sql = "SELECT COUNT(*) FROM par_money WHERE phone = ?";  
        $check_wallet_stmt = $conn->prepare($check_wallet_sql);  
        $check_wallet_stmt->bind_param("s", $phone);  
        $check_wallet_stmt->execute();  
        $check_wallet_stmt->bind_result($wallet_count);  
        $check_wallet_stmt->fetch();  

        if ($wallet_count > 0) {  
            $check_wallet_stmt->close();  
            return ["success" => false, "message" => "钱包信息已存在"];  
        }  
        $check_wallet_stmt->close();  

        // 插入钱包信息  
        $sql_wallet = "INSERT INTO par_money (phone) VALUES (?)";  
        $stmt_wallet = $conn->prepare($sql_wallet);  
        $stmt_wallet->bind_param("s", $phone);  

        if ($stmt_wallet->execute()) {  
            // 插入奖金卷信息  
            $sql_reward = "INSERT INTO par_reward (account, number, phone) VALUES (?, ?, ?)";  
            $stmt_reward = $conn->prepare($sql_reward);  
            $account_value = 100;  // 奖金卷面值  
            $number_value = 1;      // 奖金卷数量  
            $stmt_reward->bind_param("dis", $account_value, $number_value, $phone);  

            if ($stmt_reward->execute()) {  
                $stmt_reward->close();  
                $stmt_wallet->close();  
                $stmt->close();  
                return ["success" => true, "message" => "用户创建成功，钱包信息表更新成功，默认余额为500，奖励卷面值100已发放"];  
            } else {  
                $stmt_reward->close();  
                return ["success" => false, "message" => "创建奖金卷错误: " . $stmt_reward->error];  
            }  
        } else {  
            $stmt_wallet->close();  
            return ["success" => false, "message" => "创建钱包信息表错误: " . $stmt_wallet->error];  
        }  
    } else {  
        return ["success" => false, "message" => "创建用户错误: " . $stmt->error];  
    }  

    $stmt->close();  
}  

// 从 URL 获取参数  
$phone = isset($_GET['phone']) ? $_GET['phone'] : null;  
$paswd = isset($_GET['paswd']) ? $_GET['paswd'] : null;  

// 验证参数是否存在  
if ($phone && $paswd) {  
    // 示例：创建用户  
    $result = createUser($conn, $phone, $paswd);  
    echo json_encode($result);  
} else {  
    echo json_encode(["success" => false, "message" => "请提供手机号和密码，格式为 ?phone=xxx&paswd=xxx"]);  
}  

// 关闭连接  
$conn->close();  
?>