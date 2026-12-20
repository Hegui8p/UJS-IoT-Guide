/*【问题描述】
从键盘输入无向图的顶点信息，以！作为结束；
输入一组顶点信息,以-1 -1 作为结束
输出连通分量的个数。
【样例输入】
ABCDEF!
0 1
0 3
1 2
2 3
4 5
-1 -1
【样例输出】
2*/
#include<stdio.h>
#include<stdlib.h> 
#include<string.h>
typedef struct
{
	int edges[10][10];    //邻接矩阵 
	int n,e;
	char vexs[10];   //存放顶点 

}graph;
int visit[10]={};
char visited[10]={'\0'};
void creatgraph(graph *&g)     //建立图如何输入字符有问题 
{
	g=(graph *)malloc(sizeof(graph));
	int j=0,k=0;
	int i=0;
	char a;
    for (i=0; (a=getchar()) != '!'; i++) {
        g->vexs[i]=a;
    }
    g->n=i;
	for(j=0;j<g->n;j++)
	for(k=0;k<g->n;k++)
	g->edges [j][k]=0;
    scanf("%d%d", &i, &j);
    while (i != -1 && j != -1) {
        g->edges[i][j]=1;
        g->edges[j][i]=1;
        scanf("%d%d", &i, &j);
    }
 } 

 void dfs(graph *g,int v)
{
	static int i=0; 
	visit[v]=1;
	visited[i++]=g->vexs[v];

	for(int j=0;j<g->n;j++)
	{
		if(g->edges[v][j]==1&&visit[j]==0)
		dfs(g,j);
	}
 } 
 void qiu(graph *g)
 {
 	int k=1;
 	dfs(g,0);
 	for(int i=0;i<g->n;i++)
	 {
	 	if(visit[i]!=1)
		 { 
		dfs(g,i);
	 	k++;}
	 }
	 printf("%d",k);
 }
 int main()
 {
 	graph *g;
 	creatgraph(g);
 	qiu(g);
  } 

