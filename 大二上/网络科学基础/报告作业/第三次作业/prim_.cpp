//1.	构造一个无向加权图G（节点个数大于等于10），编程实现Prim算法。输出图中节点个数、边数和找到的边的集合。
//2.	基于上述图G，编程实现Kruskal算法。输出图中节点个数、边数和找到的边的集合。
//3.	基于1和2的实现，逐渐增大图G的节点规模，从100个节点开始扩大到1000、10000个节点，直到100W个节编程实现Prim算法。
//    按10倍增长。每次得到算法的运行时间二元组（节点规模N，执行时间t），以作图形式给出并分析比较两个算法实现的效率。
//    注：节点规模可自行调整，以便于验证分析算法效率
#include<stdio.h>
#include<stdlib.h>
#define INF 32767
#define MAX 10    //100 1000可行 
typedef struct           //采用临街矩阵存储图 
{
	short int edges[MAX][MAX];   
	int v,e=0;
//	char vexs[100];    
   int vexs[MAX];   
}graph;
int z=0;           //全局变量  记录边的集合数 
void creatgraph(graph *g)      //创建图 
{ 
	int j=0,k=0;
	int i=0;
	char a;
	for(i=0;i<MAX;i++)
	//for(i=0;i<100;i++)       
      //for(i=0;i<1000;i++) 
	{
			g->vexs[i]=i;    
	 } 
	 g->v =i;
	 
	 for(j=0;j<g->v;j++)  //邻接矩阵初始化 
     for(k=0;k<g->v;k++)
	  if (j == k)
				g->edges[j][k] = 0;
			else
				g->edges[j][k] = INF;

         int  v1,v2,w;          
         v1=0;v2=1;w=2;
        for(int i=0;i<MAX-1;i++)       //建立的边数 
	    {
	    	//w=2;
	    	for(int j=i+1;j<MAX;j++)
	    	{
	    		g->edges[i][j] = w;
		        g->edges[j][i] = w;
		        g->e++;
		        w++;j++;
			}
          
        }
 } 

 void printfgraph(graph *g)
{
	int j,k;
	for(j=0;j<g->v;j++)
	for(k=0;k<g->v;k++)
	{
		printf("%d ",g->edges[j][k]);
		if(k==g->v-1)
		printf("\n");
	}
}
 void prim(graph *g,int v)
 {
  	int lowcost[MAX];int sum=0;
 	int m,closest[MAX]={0},i,j,k;
	for(i=0;i<g->v;i++)                      //数组初始化 
	{
			lowcost[i]=g->edges[v][i];
			closest[i]=v;
    }
    
	for(int i=1;i<g->v;i++)
	{
			m=INF;
			for(j=0;j<g->v;j++)               //对当前节点进行遍历  所有又可能有边的地方 
			if(lowcost[j]!=0&&lowcost[j]<m)   //如果有边 并且现在的更小那就更新权重 
			{
				m=lowcost[j];
				k=j;                          //存储最小权重的序号 
    		}
			printf("边的集合为：%d--%d %d\n",closest[k],k,m);
			z++; 
			sum=sum+m ;                       //需要的代价 
			lowcost[k]=0; //标记k已经加入U     //已经加入不在访问 
			
			for(j=0;j<g->v;j++)                //调整顶点 找到更小的变化 
			if(lowcost[j]!=0&&g->edges[k][j]<lowcost[j])
			{
				lowcost[j]=g->edges[k][j];
				closest[j]=k;
			}
 	} 
 	
 	printf("\n找到的边的集合的总权重：%d",sum);
 }
 int main()
{
	graph g;
	creatgraph(&g);
	//printfgraph(&g);
	printf("节点个数为：%d \n",g.v) ;	
	printf("边数： %d \n",g.e) ;
	prim(&g,0);
	printf("\n边的集合数为：%d \n",z) ;
}

