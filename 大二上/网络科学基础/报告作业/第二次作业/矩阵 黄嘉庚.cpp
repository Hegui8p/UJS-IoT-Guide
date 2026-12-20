#include<stdio.h>
#include<stdlib.h> 
#define N 11
typedef struct anode         //边表 
{
   	int vex;     //连接的顶点
	struct anode *next; 
}arcnode;
typedef struct vnode   //顶点 
{
	int data;
	arcnode * firstarc;  //指向第一条边 
}vnode;
typedef struct
{
	vnode vex[15];     //顶点数组
	int n,e;           //顶点 边 
	char vexs[15];         //存储图中顶点数据
    int edges[11][11];      //二维数组，记录顶点之间的关系
 }adjgraph;
void creatgraph(adjgraph *g)
{
	int i,j,k;
	arcnode *p;
	for(j=0;j<g->n;j++)
     for(k=0;k<g->n;k++)
		g->edges[j][k] = 0;
	   int  v1,v2;
	   printf("请输入边连接的两个顶点：\n");
      for(i=0;i<g->e;i++)
      {
      	scanf("%d%d",&v2,&v1);
      	g->edges[v1-1][v2-1]=1;
      	g->edges[v2-1][v1-1]=1;
	  }
	for(i=0;i<g->n;i++)
	g->vex[i].firstarc=NULL;
	for(i=0;i<g->n;i++)
	{
		for(j=g->n-1;j>=0;j--)
		if(g->edges[i][j]!=0)
		{
			p=(arcnode *)malloc(sizeof(arcnode));
			p->vex=j;
			p->next=g->vex[i].firstarc;
			g->vex[i].firstarc=p;
		}
	}
}

void DispGraphAdjList(adjgraph *g)
{
	int i;
	arcnode *p;
	for(i=0;i< g->n;i++)
	{
		printf("%4d[",i+1);//
		for(p=g->vex[i].firstarc;p!=NULL;p=p->next){
			    if(p->next!=NULL) 
			     	printf("'%d'，",p->vex+1);
				else
					printf("'%d'",p->vex+1);
		}
		printf("]");
		printf("\n");
	}
}
  
void matrixPower(int A[][N], int power) {
    int result[N][N];
    int exp =power;
    int temp[N][N];
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            result[i][j] = A[i][j];
        }
    }
    while (power > 1) {
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                temp[i][j] = result[i][j];
            }
        }
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                result[i][j] = 0;
                for (int k = 0; k < N; k++) {
                    result[i][j]=result[i][j] + temp[i][k] * A[k][j];
                }
            }
        }
        power--;
    }
     printf("Matrix A^%d:\n[[",exp); 
     for (int i = 0; i < N; i++) {
          for (int j = 0; j < N; j++) {
            printf("%5d. ", result[i][j]);
        }
        if(i == N-1)
        printf("]]\n");
        else
        printf("]\n [");
     }
     printf("\n");
}
int main()
{
	adjgraph g;
	int m,n;
	printf ("请输入点的个数和边的个数： \n");
	scanf("%d%d",&m,&n); 
	g.n=m;
	g.e=n;
   creatgraph(&g);
    printf("\n");
   DispGraphAdjList(&g); printf("\n");
   int exp;
   for(exp = 1;exp<11;exp++)
   matrixPower(g.edges,exp);
}
