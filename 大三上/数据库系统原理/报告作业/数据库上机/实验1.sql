CREATE DATABASE experience1;
EXEC sp_helpdb'experience1';

SELECT DB_NAME() AS CurrentDatabase;
USE experience1;
USE 图书发行管理;


CREATE TABLE S (
    SNO CHAR(2) PRIMARY KEY,  -- 供应商号，设为主码
    SNAME VARCHAR(20) NOT NULL,  -- 供应商名称，非空约束
    STATUS INT,
    CITY VARCHAR(20)
);
-- 为供应商号（SNO）创建索引
CREATE INDEX IX_S_SNO ON S(SNO);

CREATE TABLE P (
    PNO CHAR(2) PRIMARY KEY,  -- 零件号，设为主码
    PNAME VARCHAR(20) NOT NULL,  -- 零件名称，非空约束
    COLOR VARCHAR(10),
    WEIGHT INT
);
-- 为零件号（PNO）创建索引
CREATE INDEX IX_P_PNO ON P(PNO);

CREATE TABLE J (
    JNO CHAR(2) PRIMARY KEY,  -- 工程项目号，设为主码
    JNAME VARCHAR(20) NOT NULL,  -- 工程项目名称，非空约束
    CITY VARCHAR(20)
);
-- 为工程项目号（JNO）创建索引
CREATE INDEX IX_J_JNO ON J(JNO);

CREATE TABLE SPJ (
    SNO CHAR(2) NOT NULL,  -- 供应商号，非空约束
    PNO CHAR(2) NOT NULL,  -- 零件号，非空约束
    JNO CHAR(2) NOT NULL,  -- 工程项目号，非空约束
    QTY INT,
    PRIMARY KEY (SNO, PNO, JNO),  -- 联合主码，由供应商号、零件号、工程项目号组成
    FOREIGN KEY (SNO) REFERENCES S(SNO),  -- 外码约束，关联供应商表的供应商号
    FOREIGN KEY (PNO) REFERENCES P(PNO),  -- 外码约束，关联零件表的零件号
    FOREIGN KEY (JNO) REFERENCES J(JNO)  -- 外码约束，关联工程项目表的工程项目号
);
-- 为联合主码（SNO, PNO, JNO）创建索引
CREATE INDEX IX_SPJ_SNO_PNO_JNO ON SPJ(SNO, PNO, JNO);

CREATE VIEW RedPartSuppliers AS
SELECT S.SNO, S.SNAME, P.PNO, P.PNAME, J.JNO, J.JNAME  FROM S, SPJ, P, J  WHERE S.SNO = SPJ.SNO AND SPJ.PNO = P.PNO AND SPJ.JNO = J.JNO AND P.COLOR='红';

INSERT INTO S (SNO, SNAME, STATUS, CITY)
VALUES ('S1', '精益', 20, '天津'),
       ('S2', '盛锡', 10, '北京'),
       ('S3', '东方红', 30, '北京'),
       ('S4', '丰泰盛', 20, '天津'),
       ('S5', '为民', 30, '上海');

INSERT INTO P (PNO, PNAME, COLOR, WEIGHT)
VALUES ('P1', '螺母', '红', 12),
       ('P2', '螺栓', '绿', 17),
       ('P3', '螺丝刀', '蓝', 14),
       ('P4', '螺丝刀', NULL, 14),
       ('P5', '凸轮', '红蓝红', 40),
       ('P6', '齿轮', NULL, 30);

INSERT INTO J (JNO, JNAME, CITY)
VALUES ('J1', '三建', '北京'),
       ('J2', '一汽', '长春'),
       ('J3', '弹簧厂', '天津'),
       ('J4', '造船厂', '天津'),
       ('J5', '机车厂', '唐山'),
       ('J6', '无线电厂', '常州'),
       ('J7', '半导体厂', '南京');

INSERT INTO SPJ (SNO, PNO, JNO, QTY)
VALUES ('S1', 'P1', 'J1', 200),
       ('S1', 'P1', 'J3', 100),
       ('S1', 'P1', 'J4', 700),
       ('S1', 'P2', 'J2', 100),
       ('S2', 'P3', 'J1', 400),
       ('S2', 'P3', 'J2', 200),
       ('S2', 'P3', 'J4', 500),
       ('S2', 'P3', 'J5', 400),
       ('S2', 'P5', 'J1', 400),
       ('S2', 'P5', 'J2', 100),
       ('S3', 'P1', 'J1', 200),
       ('S3', 'P3', 'J1', 200),
       ('S4', 'P5', 'J1', 100),
       ('S4', 'P6', 'J3', 300),
       ('S4', 'P6', 'J4', 200),
       ('S5', 'P2', 'J4', 100),
       ('S5', 'P3', 'J1', 200),
       ('S5', 'P6', 'J2', 200),
       ('S5', 'P6', 'J4', 500);

UPDATE P  SET COLOR = '红'  WHERE PNO = 'P4';    --修改错误的信息

UPDATE P  SET COLOR = '蓝'  WHERE PNO = 'P5';    --修改错误的信息

UPDATE P  SET COLOR = '红'  WHERE PNO = 'P6';    --修改错误的信息

DELETE FROM SPJ;  --情况数据表信息重新录入
DELETE FROM S;  --情况数据表信息重新录入
DELETE FROM P;  --情况数据表信息重新录入
DELETE FROM J;  --情况数据表信息重新录入

SELECT * FROM S;  --检查实验一是否正确

SELECT * FROM P; --检查实验一是否正确

SELECT * FROM J; --检查实验一是否正确

SELECT * FROM SPJ; --检查实验一是否正确


--实验二
--1.检索上海产的零件的工程名称
SELECT J.JNAME
FROM J, S, SPJ, P
WHERE J.JNO = SPJ.JNO AND SPJ.SNO = S.SNO AND SPJ.PNO = P.PNO AND S.CITY = '上海';

--2.检索供应工程 J1 零件 P1 的供应商号 SNO；
SELECT SNO
FROM SPJ
WHERE JNO = 'J1' AND PNO = 'P1';

--3. 检索供应工程 J1 零件为红色的供应商号 SNO；
SELECT S.SNO
FROM S, SPJ, P
WHERE S.SNO = SPJ.SNO AND SPJ.PNO = P.PNO AND P.COLOR = '红' AND SPJ.JNO = 'J1';

--4. 检索没有使用天津生产的红色零件的工程号 JNO；
SELECT JNO
FROM J
WHERE JNO NOT IN (
    SELECT JNO
    FROM S, SPJ, P
    WHERE S.SNO = SPJ.SNO AND SPJ.PNO = P.PNO AND P.COLOR = '红' AND S.CITY = '天津'
);

--5. 检索至少用了供应商 S1 所供应的全部零件的工程号 JNO；
SELECT JNO
FROM SPJ SPJ1
WHERE NOT EXISTS (
    SELECT *
    FROM SPJ SPJ2
    WHERE SPJ2.SNO = 'S1' AND NOT EXISTS (
        SELECT *
        FROM SPJ SPJ3
        WHERE SPJ3.JNO = SPJ1.JNO AND SPJ3.PNO = SPJ2.PNO
    )
);

--6. 检索购买了零件 P1 的工程项目号 JNO 及数量 QTY，并要求对查询的结果按数量 QTY 降序排列。
SELECT JNO, QTY
FROM SPJ
WHERE PNO = 'P1'
ORDER BY QTY DESC;

--实验三
--1.  把全部红色零件颜色改为粉红色；
UPDATE P SET COLOR = '粉红色' WHERE COLOR = '红';
SELECT * FROM P;

--2． 由 S1 供给 J1 的零件 P1 今改为由 S2 供应，作必要修改；
UPDATE SPJ  SET SNO = 'S2'   WHERE SNO = 'S1' AND JNO = 'J1' AND PNO = 'P1';
SELECT * FROM SPJ;

--3． 删去全部蓝色零件及相应的 SPJ 记录；
DELETE FROM SPJ WHERE PNO IN (SELECT PNO FROM P WHERE COLOR = '蓝'); --先删除SPJ表中与蓝色零件相关的记录
DELETE FROM P  WHERE COLOR = '蓝';  --再删除P表中的蓝色零件记录
SELECT * FROM P;
SELECT * FROM SPJ;

--4． 把全部螺母的重量置为 0；
UPDATE P SET WEIGHT = 0  WHERE PNAME = '螺母';
SELECT * FROM P;

--5． 为 SPJ 表的 QTY 字段设计 CHECK 约束：0〈 QTY〈1000；
ALTER TABLE SPJ ADD CONSTRAINT CK_QTY CHECK (QTY > 0 AND QTY < 1000);
SELECT * FROM SPJ;

--6． 实现对 SPJ 表的操作权限管理的使用
-- 创建登录名（如果不存在）
IF NOT EXISTS (SELECT * FROM sys.server_principals WHERE name = 'user1')
BEGIN
    CREATE LOGIN user1 WITH PASSWORD = 'password1';
END

-- 创建用户（如果不存在）
IF NOT EXISTS (SELECT * FROM sys.database_principals WHERE name = 'user1')
BEGIN
    CREATE USER user1 FOR LOGIN user1;
END
--授予权限
GRANT SELECT ON SPJ TO user1;
--之后登录用户验证    验证符合预期
SELECT * FROM SPJ;

--插入操作（预期失败）
INSERT INTO SPJ (SNO, PNO, JNO, QTY) VALUES ('S6', 'P7', 'J8', 500);

--更新操作（预期失败）
UPDATE SPJ SET QTY = 600 WHERE SNO = 'S2' AND PNO = 'P5' AND JNO = 'J1';

--删除操作（预期失败）
DELETE FROM SPJ WHERE SNO = 'S1' AND PNO = 'P1' AND JNO = 'J3';

--实验四
--1. 找出向北京供应商购买重量大于 30 的零件的工程号；
SELECT JNO FROM SPJ, P, S  WHERE SPJ.PNO = P.PNO AND SPJ.SNO = S.SNO AND S.CITY = '北京' AND P.WEIGHT > 30;


--2. 找出工程项目 J2 使用的各种零件的名称及其数量；
SELECT P.PNAME, SPJ.QTY  FROM SPJ, P  WHERE SPJ.PNO = P.PNO AND SPJ.JNO = 'J2';

--3. 按工程号递增的顺序列出每个工程购买的零件总数；
SELECT JNO, SUM(QTY) AS TotalQuantity  FROM SPJ  GROUP BY JNO  ORDER BY JNO;

--4. 编程输出如下报表：
--供应商 零件 工程项目 数量
-- 创建临时表
SELECT S.SNAME, P.PNAME, J.JNAME, SPJ.QTY
FROM SPJ
JOIN S ON SPJ.SNO = S.SNO
JOIN P ON SPJ.PNO = P.PNO
JOIN J ON SPJ.JNO = J.JNO;


