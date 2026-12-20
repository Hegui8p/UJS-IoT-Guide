<?php
// 设置内容类型
header("Content-type: application/json; charset=utf-8");

// 包含数据库连接文件
include('1conn.php');

// 构建添加字段的 SQL 语句，这里假设使用 MySQL 数据库，添加一个DATETIME类型的create_date字段
$sql = "ALTER TABLE par_reward ADD COLUMN create_date DATETIME";

// 准备语句
$stmt = $conn->prepare($sql);

if ($stmt) {
    // 执行语句
    if ($stmt->execute()) {
        echo json_encode([
            "success" => true,
            "message" => "create_date 字段添加成功"
        ]);
    } else {
        echo json_encode([
            "success" => false,
            "message" => "添加 create_date 字段失败: ". $stmt->error
        ]);
    }
    // 关闭准备好的语句
    $stmt->close();
} else {
    echo json_encode([
        "success" => false,
        "message" => "准备添加字段语句错误: ". $conn->error
        ]);
}

// 关闭数据库连接
$conn->close();
?>