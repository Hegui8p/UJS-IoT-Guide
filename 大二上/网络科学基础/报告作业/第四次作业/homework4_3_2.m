clc,clear
a=[1.48 2.85 3.02 0.90 2.14 3.98 0.95 0.61 0.70 3.43 2.42 1.49 1.66 4.54 2.41]
mu=mean(a) %求平均值
sigma2=var(a,1);  %求样本方差
beta=sigma2/mu ;  %样本方差除以均值
alpha=mu/beta ;   %均值的平方除以样本方差
sa=sort(a,'descend')  %给a排序 ascend正序


x=rand(5)    %rand（n）表示产生一个n×n的随机矩阵，n必须是整数,否则会报错。
x=rand(2,5)   %rand(m,n)或rand([m n])产 生m×n均匀分布的随机矩阵，元素取值在0.0~1.0。
x=rand(2,10)  

clc,clear
a(1,[2 3])=1;
a(2,[1 3 4 5])=1;
a(3,[1 2 5])=1;
a(4,[2 5 6])=1;
a(5,[2 3 4])=1;
a(6,4)=1;
b=triu(a)  %矩阵上三角
c=tril(a)  %矩阵下三角
c=sparse(c)  %稀疏矩阵只存储（1，2） 1

