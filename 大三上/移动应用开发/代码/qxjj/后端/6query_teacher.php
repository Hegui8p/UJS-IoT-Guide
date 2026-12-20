<?php  
// 设置内容类型  
header("Content-type: application/json; charset=utf-8");  

// 包含数据库连接文件  
include('1conn.php');  

// 获取可选的查询参数  
$teach_grade = isset($_GET['teach_grade']) ? $_GET['teach_grade'] : null;  

// 创建基础 SQL 查询  
$sql = "SELECT * FROM teacher";  
$conditions = []; // 初始化条件数组  

// 根据传入的 teach_grade 参数构建条件  
if ($teach_grade) {  
    $conditions[] = "teach_grade = '" . $conn->real_escape_string($teach_grade) . "'";  
}  

// 如果有条件，添加到 SQL 查询中  
if (count($conditions) > 0) {  
    $sql .= " WHERE " . implode(' AND ', $conditions);  
}  

// 执行查询  
$result = $conn->query($sql);  

// 检查结果是否有数据  
if ($result && $result->num_rows > 0) {  
    $teachers_by_subject = []; // 用来存储不同学科的教师记录  

    // 将教师记录根据学科分类存入数组  
    while ($row = $result->fetch_assoc()) {  
        // 获取学科和教师的完整信息  
        $teach_sub = $row['teach_sub'];  

        // 如果学科数组不存在，初始化一个空数组  
        if (!isset($teachers_by_subject[$teach_sub])) {  
            $teachers_by_subject[$teach_sub] = [];  
        }  

        // 将完整的教师信息添加到对应学科的数组中  
        $teachers_by_subject[$teach_sub][] = $row;  
    }  

    // 将教师信息编码为 JSON 格式并输出  
    echo json_encode($teachers_by_subject, JSON_UNESCAPED_UNICODE);  
} else {  
    // 如果没有记录，返回空数组  
    echo json_encode([]);   
}  

// 关闭连接  
$conn->close();  
?>