#include <stdio.h>
#include<string.h>
#define V 20                   //顶点的最大个数
#define INFINITY 65535
typedef struct {
    char vexs[V];         //存储图中顶点数据
    int edges[V][V];      //二维数组，记录顶点之间的关系
    int v,e;  
}graph;
int locatev(graph * g,char v) {
    int i = 0;
    for (i=0; i<g->v; i++) {
        if (g->vexs[i] == v) {
            break;
        }
    }
    return i;
}
void CreateDG(graph *g) {
    //printf("输入各个顶点：");
    char c[10];int i=0;
    scanf("%s",c);
    getchar();
    for(i=0;i<10;i++)
    {
    	if(c[i]!='\0') 
    	g->vexs[i]=c[i];
    	else break;
	}
	g->v=i;
    for (int i = 0; i < g->v; i++) {
        for (int j = 0; j <g->v; j++) {
            g->edges[i][j] = INFINITY;
        }
    }
    //printf("输入各个边的数据：\n");
    int w;
    char v1,v2;
    scanf("%c%c%d",&v1,&v2,&w);
    getchar();
    while(v1!='#')
	{
        int n=locatev(g, v1);
        int m=locatev(g, v2);
        g->edges[n][m] = w;
        g->e++;
        scanf("%c",&v1);
        if(v1=='#')
		break; 
		else ;
		scanf("%c%d",&v2,&w);
        getchar();
    }
}
void print(graph g,int dist[],int path[],int s[],int v)
{
	int i;
	char vex;
	char vexs[10];
	for(i=0;i<10;i++)
	vexs[i]='\0'; 
	int a[10];
	vex=g.vexs[v];
	for(i=0;i<g.v;i++)
	{
		if(s[i]==1&&i!=v)
		{
			vexs[i]=g.vexs[i];
			a[i]=dist[i];
			//printf("%c%c  %d",vex,g.vexs[i],dist[i]);
			  //printf("\n");
			}
		}
		
	int j,t;char m;
	for(i=1;i<g.v;i++)
	for(j=1;j<g.v;j++)
	{
		if(a[j]>a[j+1])
		{
			t=a[j];
			a[j]=a[j+1];
			a[j+1]=t;
			m=vexs[j];
			vexs[j]=vexs[j+1];
			vexs[j+1]=m;
		}
	}
	for(i=1;i<g.v+1;i++)
	{
		if(vexs[i]=='\0') continue;
		printf("%c%c %d\n",vex,vexs[i],a[i]);
	}
}
void Dijkstra(graph g, int v) {
    int visit[g.v];
    int dist[g.v];
    int path[g.v];
    int j,u=0,min;
    //对各数组进行初始化
    for (int i = 0; i<g.v; i++) {
        visit[i] = 0;
        dist[i] = g.edges[v][i];
        if(g.edges[v][i]<INFINITY)
        path[i]=v;
        else path[i]=-1;
    }
    path[v] = 0;
    visit[v] = 1;
    for (int i = 0; i < g.v-1; i++)
	 {
        min = INFINITY;
        //选择到各顶点权值最小的顶点，即为本次能确定最短路径的顶点
        for (j=0;j<g.v;j++) 
        if(visit[j]==0&&dist[j]<min)
        {
        	u=j;
        	min=dist[j];
		}
        //设置该顶点的标志位为1，避免下次重复判断
        visit[u] = 1;
        //对v0到各顶点的权值进行更新
        for (j=0;j<g.v;j++) {
            if (visit[j]==0 &&g.edges[u][j]<INFINITY&&dist[u]+ g.edges[u][j]< dist[j]) 
			{
                dist[j] =dist[u]+ g.edges[u][j];
                path[j] = u;//记录各个最短路径上存在的顶点
            }
        }
    }
    print(g,dist,path,visit,v);
}
int main() {
    graph g;
    CreateDG(&g);
    char a;int p;
    getchar(); 
    a=getchar();
    p=locatev(&g,a);
    Dijkstra(g,p);
}



