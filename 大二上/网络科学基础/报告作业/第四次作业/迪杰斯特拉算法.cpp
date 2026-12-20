#include <stdio.h>
#include <string.h>
#define V 20                   // 顶点的最大个数
#define INFINITY 65535
typedef struct {
    char vexs[V];         //存储图中顶点数据
    int edges[V][V];      //二维数组，记录顶点之间的关系
    int v,e;  
} graph;

void Dijkstra(graph* G, int start) 
{
    int dist[V];  // 存储起点到每个顶点的最短距离
    int visited[V];  // 记录顶点是否被访问过
    int i, j, min, u;

    // 初始化
    for (i = 0; i < G->v; i++) 
	{
        dist[i] = G->edges[start][i];
        visited[i] = 0;
    }
    visited[start] = 1;

    // 计算最短路径
    for (i = 1; i < G->v; i++) 
	{
        min = INFINITY;

        // 找到当前未访问过的顶点中距离起点最近的顶点
        for (j = 0; j < G->v; j++) 
		{
            if (!visited[j] && dist[j] < min) 
			{
                min = dist[j];
                u = j;
            }
        }

        visited[u] = 1;  // 标记该顶点为已访问

        // 更新起点到其他顶点的最短距离
        for (j = 0; j < G->v; j++) 
		{
            if (!visited[j] && dist[u] + G->edges[u][j] < dist[j]) 
			{
                dist[j] = dist[u] + G->edges[u][j];
            }
        }
    }

    // 输出最短路径
    for (i = 0; i < G->v; i++) 
	{
		if(start == i)
		 printf("最短路径：%c -> %c，距离：0\n", G->vexs[start], G->vexs[i]);
		 else if(dist[i]==65535)
		printf("最短路径：%c -> %c，没有路径\n", G->vexs[start], G->vexs[i]);
		else
        printf("最短路径：%c -> %c，距离：%d\n", G->vexs[start], G->vexs[i], dist[i]);
    }
}

int main() {
    graph g;
    printf("请输入顶点个数：");
    scanf("%d", &g.v);
    printf("请输入边的个数：");
    scanf("%d", &g.e);

    printf("请输入顶点的数据,每个顶点用空格分隔,例a b c：\n");
    for (int i = 0; i < g.v; i++)
	 {
        scanf(" %c", &g.vexs[i]);       //处理字符一定要在前面加个空格 
    }

    int i, j;
    for (i = 0; i < g.v; i++) 
	{
        for (j = 0; j < g.v; j++) 
		{
            g.edges[i][j] = INFINITY;
        }
    }

    printf("请输入边的信息，例0 1 2：\n");
    for (int k = 0; k < g.e; k++) {
        int start, end, weight;
        scanf("%d %d %d", &start, &end, &weight);
        g.edges[start][end] = weight;
     }
	int n;
	printf("请输入起点：\n");
  	scanf("%d",&n);
    Dijkstra(&g,n) ;
    return 0;
}



