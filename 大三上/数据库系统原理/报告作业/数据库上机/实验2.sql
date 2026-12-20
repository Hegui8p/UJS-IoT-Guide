CREATE DATABASE 图书发行管理;
EXEC sp_helpdb'图书发行管理';

SELECT DB_NAME() AS CurrentDatabase;
USE experience1;
USE 图书发行管理;

USE 图书发行管理;
CREATE TABLE L (
    LNO CHAR(3) PRIMARY KEY,
    LNAME VARCHAR(50),
    CITY VARCHAR(50),
    TEL VARCHAR(20)
);
CREATE TABLE B (
    BNO CHAR(3) PRIMARY KEY,
    BNAME VARCHAR(50),
    PRICE DECIMAL(5, 2)
);
CREATE TABLE S (
    SNO CHAR(3) PRIMARY KEY,
    SNAME VARCHAR(50),
    ADDRESS VARCHAR(50)
);
CREATE TABLE LBS (
    LNO CHAR(3),
    BNO CHAR(3),
    SNO CHAR(3),
    QTY INT,
    PRIMARY KEY (LNO, BNO, SNO),
    FOREIGN KEY (LNO) REFERENCES L(LNO),
    FOREIGN KEY (BNO) REFERENCES B(BNO),
    FOREIGN KEY (SNO) REFERENCES S(SNO)
);
CREATE VIEW 图书馆图书发行视图 AS
SELECT L.LNAME, B.BNAME, LBS.QTY
FROM LBS
JOIN L ON LBS.LNO = L.LNO
JOIN B ON LBS.BNO = B.BNO;

-- 插入图书馆数据
INSERT INTO L VALUES
('L1', '上海图书馆', '上海', '205800'),
('L2', '上海外文书店', '上海', '310310'),
('L3', '北京图书馆', '北京', '282471'),
('L4', '武汉图书馆', '武汉', '812712'),
('L5', '南京图书馆', '南京', '328173');

-- 插入图书数据
INSERT INTO B VALUES
('B1', '数据库原理', 9.80),
('B2', '系统分析与设计', 8.50),
('B3', '数据库设计', 7.10),
('B4', '计算机原理', 9.60),
('B5', '操作系统', 11.20);

-- 插入书店数据
INSERT INTO S VALUES
('S1', '北京新华书店', '北京'),
('S2', '上海新华书店', '上海'),
('S3', '上海外文书店', '上海'),
('S4', '湖北新华书店', '武汉'),
('S5', '江苏新华书店', '南京');

-- 插入图书发行数据
INSERT INTO LBS VALUES
('L1', 'B1', 'S2', 10),
('L1', 'B2', 'S1', 5),
('L1', 'B3', 'S3', 5),
('L1', 'B4', 'S5', 20),
('L2', 'B1', 'S3', 10),
('L2', 'B4', 'S5', 20),
('L2', 'B5', 'S4', 15),
('L4', 'B4', 'S4', 20),
('L4', 'B5', 'S4', 30),
('L5', 'B1', 'S2', 10),
('L5', 'B2', 'S5', 20),
('L5', 'B4', 'S5', 30);

SELECT * FROM L;  --检查实验一是否正确

SELECT * FROM B; --检查实验一是否正确

SELECT * FROM S; --检查实验一是否正确

SELECT * FROM LBS; --检查实验一是否正确

--实验二

--1.	检索L1从书店S1购买的图书的书号及其册数；
SELECT BNO, QTY
FROM LBS
WHERE LNO = 'L1' AND SNO = 'S1';
--2.	检索馆址在“上海”的图书馆及其电话号码；
SELECT LNAME, TEL
FROM L
WHERE CITY = '上海';
--3.	检索L4收藏图书的书名；
SELECT B.BNAME
FROM LBS JOIN B ON LBS.BNO = B.BNO
WHERE LNO = 'L4';
--4.	检索S3发行的图书书名及数量；
SELECT B.BNAME, LBS.QTY
FROM LBS JOIN B ON LBS.BNO = B.BNO
WHERE SNO = 'S3';
--5.	检索收藏图书“数据库设计”的馆名。
SELECT L.LNAME
FROM LBS JOIN B ON LBS.BNO = B.BNO JOIN L ON LBS.LNO = L.LNO
WHERE B.BNAME = '数据库设计';
--6.	检索没有购买上海新华书店出售的图书的图书馆号LNO。
SELECT LNO
FROM L
WHERE LNO NOT IN (SELECT LNO FROM LBS JOIN S ON LBS.SNO = S.SNO WHERE S.SNAME = '上海新华书店');

--实验三
--1. 将B5的单价改为6.00元
UPDATE B
SET PRICE = 6.00
WHERE BNO = 'B5';

--2. 删去图书B2及相应的发行记录
DELETE FROM LBS    -- 先删除LBS表中与B2相关的记录
WHERE BNO = 'B2';
DELETE FROM B    -- 再删除B表中的B2记录
WHERE BNO = 'B2';

--3. 修改江苏新华书店的图书的数量为50
UPDATE LBS
SET QTY = 50
WHERE SNO = (SELECT SNO FROM S WHERE SNAME = '江苏新华书店');

--4. 为图书发行LBS表的QTY字段设计CHECK约束：  0<QTY<100
ALTER TABLE LBS
ADD CONSTRAINT CK_QTY CHECK (QTY > 0 AND QTY < 100);

--5. 将(B6,人工智能库论,4.5)加入图书B
INSERT INTO B VALUES ('B6', '人工智能库论', 4.5);

--6. 实现对LBS表的操作权限管理的使用。
CREATE LOGIN user1 WITH PASSWORD = 'password1'; -- 创建登录名，password为实际设置的密码

CREATE USER user1 FOR LOGIN user1; -- 创建数据库用户并关联登录名
GRANT SELECT ON LBS TO user1;
EXEC sp_helpuser;

--实验四
--1.	检索购买图书B4最多的图书馆名；
SELECT TOP 1 L.LNAME
FROM LBS JOIN L ON LBS.LNO = L.LNO
WHERE BNO = 'B4'
ORDER BY QTY DESC;

--2.	取出已经发行的图书中最贵和最便宜的书的书名和定价；
-- 最贵的书
SELECT TOP 1 B.BNAME, B.PRICE
FROM B JOIN LBS ON B.BNO = LBS.BNO
ORDER BY PRICE DESC;

-- 最便宜的书
SELECT TOP 1 B.BNAME, B.PRICE
FROM B JOIN LBS ON B.BNO = LBS.BNO
ORDER BY PRICE;

--3.	检索销售图书数量最多的书店名；
SELECT TOP 1 S.SNAME
FROM S JOIN LBS ON S.SNO = LBS.SNO
GROUP BY S.SNAME
ORDER BY SUM(QTY) DESC;

--4.	输出如下报表
SELECT S.SNAME, L.LNAME, B.BNAME, LBS.QTY
FROM LBS
JOIN S ON LBS.SNO = S.SNO
JOIN L ON LBS.LNO = L.LNO
JOIN B ON LBS.BNO = B.BNO;