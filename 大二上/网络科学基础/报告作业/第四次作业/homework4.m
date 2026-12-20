clc,clear
g=graph([1 1 2 2 2 3 4 4],[2 3 3 4 5 5 5 6]);           %建立邻接矩阵

[D,L,list]=myAPL(g)%计算网络直径D、平均路径长度L

function [D,L,list]=myAPL(g)  %计算网络直径D、平均路径长度L
                              %  输入参数a为网络的邻接矩阵
dist=distances(g);  %生成一个矩阵，求所有两边之间的距离
D=max(max(dist));   % 计算网络直径    每一列最大的
Ldist=tril(dist);   %下三角部分    triu是上三角
he=sum(nonzeros(Ldist)); %求所有边的和
numNodes = numnodes(g);  % 求节点个数
L=he/nchoosek(numNodes,2) ;   %求平均长度路径    总长度➗Cn2
end