#include <stdio.h>
#include <string.h>
#define V 20                   //顶点的最大个数
#define INFINITY 65535
typedef struct {
    char vexs[V];         //存储图中顶点数据
    int edges[V][V];      //二维数组，记录顶点之间的关系
    int v,e;  
} graph;

void floyd(graph* g,int n) 
{
    int dist[V][V];
    int path[V][V];
    int i, j, k;
    
    // 初始化dist和path数组
    for (i = 0; i < g->v; i++) 
	{
        for (j = 0; j < g->v; j++) 
		{
            dist[i][j] = g->edges[i][j];
            if (i != j && dist[i][j] < INFINITY) 
			{
                path[i][j] = i;
            } else {
                path[i][j] = -1;
            }
        }
    }

    // 进行弗洛伊德算法
    for (k = 0; k < g->v; k++) 
	{
        for (i = 0; i < g->v; i++) 
		{
            for (j = 0; j < g->v; j++) 
			{
                if (dist[i][k] + dist[k][j] < dist[i][j]) 
				{
                    dist[i][j] = dist[i][k] + dist[k][j];
                    path[i][j] = path[k][j];
                }
            }
        }
    }

    // 打印最短路径和距离

        for (j = 0; j < g->v; j++) 
		{
			if(n==j)
			printf("最短路径：%c -> %c，距离：0\n", g->vexs[n], g->vexs[j]);
			else if(dist[n][j]==65535)
			printf("最短路径：%c -> %c，没有路径\n", g->vexs[n], g->vexs[j]);
			else 
            printf("最短路径：%c -> %c，距离：%d\n", g->vexs[n], g->vexs[j], dist[n][j]);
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
    floyd(&g,n);
    return 0;
}

