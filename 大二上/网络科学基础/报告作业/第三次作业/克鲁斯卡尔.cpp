#include <stdio.h>
#include <stdlib.h>
#define MAX  10 //100 1000可行 
typedef struct
{
    short int edges[MAX][MAX];
    int v, e;
    int vexs[MAX];
} graph;                  //图的结构体 
typedef struct 
{
    int u, v;  // 边的两个顶点
    int weight;  // 边的权重
} edge;
int cmp(const void* a, const void* b)                //快速排序添加的使用函数  qsort 
{
    return ((edge*)a)->weight - ((edge*)b)->weight;
}

int find(int* parent, int f)
{
    while (parent[f] > 0)
        f = parent[f];
    return f;
}

void kruskal(graph G)
{
    edge edges[MAX*5];  // 存储图中所有边的数组
    int parent[MAX] = {0};  // 记录每个顶点的父节点，用于判断是否形成环
    int count = 0;  // 记录已选择的边的数量
    int sum_weight = 0;  // 记录已选择的边的总权重
    
    // 构造所有边的列表
    for (int i = 0; i < G.v; i++)
    {
        for (int j = i + 1; j < G.v; j++)
        {
            if (G.edges[i][j] != 0)
            {
                edges[count].u = i;
                edges[count].v = j;
                edges[count].weight = G.edges[i][j];
                count++;
            }
        }
    }
    
    // 按照边的权重升序排序
    qsort(edges, count, sizeof(edge), cmp);
        printf("节点个数：%d\n", G.v);
        printf("边数：%d\n", G.e);
    // 依次选择边，并判断是否构成环
    for (int i = 0; i < count; i++)
    {
        int u = find(parent, edges[i].u);
        int v = find(parent, edges[i].v);
        
        if (u != v)
        {
            parent[u] = v;
            sum_weight += edges[i].weight;
            printf("边的集合为：%d--%d  %d\n", edges[i].u, edges[i].v, edges[i].weight);
        }
    }
    printf("找到的边的集合的总权重：%d\n", sum_weight);
}

int main()
{
    graph G;
    int w=2; 
    G.v = MAX;  // 节点个数
    G.e = 0;  // 边数
    
    // 初始化邻接矩阵
    for (int i = 0; i < G.v; i++)
    {
        for (int j = 0; j < G.v; j++)
        {
            G.edges[i][j] = 0;
        }
    }
    for(int i=0;i<MAX-1;i++)       //建立的边数 
	    {
	    	for(int j=i+1;j<MAX;j++)
	    	{
	    		G.edges[i][j] = w;
		        G.edges[j][i] = w;
		        G.e++;
		        w++;j++;
			}
          
        }
    kruskal(G);
    printf("边的集合数为：%d \n",G.v-1) ;
    return 0;
}

