#include<stdio.h>
#include<stdlib.h>
#define INF 32565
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
	vnode vex[10];     //顶点数组
	int n,e; 
	char vexs[10];         //存储图中顶点数据
    int edges[10][10];      //二维数组，记录顶点之间的关系
 }adjgraph;
typedef struct
{
    int data[10];
    int top;    //用于栈顶指针
}SqStack;
void InitStack(SqStack *S)
{
    S->top = -1;    //初始化栈顶指针
}
int StackEmpty(SqStack S)
{
    if(S.top == -1)
	{    
        return 1;    //栈空
    }
	else
	{  
        return 0;   //不空
    }
}
int Push(SqStack *S,int e)
{
    if(S->top == 10-1){
        return 0;
    }
    S->top++;   //栈顶指针增加一
    S->data[S->top] = e;    //将新插入元素赋值给栈顶空间
    return 1;
}
int Pop(SqStack *S, int &e){
    if(S->top == -1){
        return 0;
    }
    e = S->data[S->top];   //将要删除的栈顶元素赋值给e
    S->top--;   //栈顶指针减一
    return 1;
}
void topsort(adjgraph *g)
{
	SqStack s;int sum=0;int sum1=0;int money[10];int z=0;//求入度为0 的个数 
	for(int i=0;i<g->n;i++)
	money[i]=100;
	InitStack(&s);
	int indegree[10];
	for(int i=0;i<g->n;i++)
	indegree[i]=0;
	for(int i=0;i<g->n;i++)
	{
		arcnode *p=g->vex[i].firstarc;  //p为指向下一个顶点的指针 
		while(p!=NULL)
		{ 
			int w=p->vex;    //w存储连接的那个编号 也就是第几个 
			indegree[w]++;
			p=p->next; 
		}
	}         //第一个循环实现了求所有的入度 
      
	 for(int i=0;i<g->n;i++)
	 {
	 	if(indegree[i]==0)
	 	Push(&s,i);
	 }
	 int i,j=1;
	 while(!StackEmpty(s))
	 {  
	 	Pop(&s,i);
	 	sum1++; 
	    printf("拓扑排序为%d\n",i+1);
	    z=i; 
	 	arcnode *p=g->vex[i].firstarc;  //p为指向下一个顶点的指针 
	 	int w=0;	
		while(p!=NULL)
		{ 
			w=p->vex;    //w存储连接的那个编号 也就是第几个 
			indegree[w]--;
	     //	printf("w=%d z=%d\n",w+1,z+1);
	     		printf("当前入度为： ");
			for(int d=0;d<g->n;d++)
			printf("%d ",indegree[d]);
			printf("\n");   
			if(indegree[w]==0)
			Push(&s,w);
			
			if(money[z]+1>money[w])
			money[w]=money[z]+1;
			p=p->next;
				printf("当前奖金为： ");
			for(int d=0;d<g->n;d++)
			
			printf("%d ",money[d]);
			printf("\n\n");  
    	}
	 }
	 if(sum1==0)
	 printf("POOR!");
	 else 
	 {
	 	for(i=0;i<g->n;i++)
	 	sum=sum+money[i];
	      printf("%d",sum);
     }
     
}
void creatgraph(adjgraph *g)
{
	int i,j,k;
	arcnode *p;
	for(j=0;j<g->n;j++)
     for(k=0;k<g->n;k++)
	  if (j == k)
    	g->edges[j][k] = 0;
	  else
		g->edges[j][k] = INF;
	   int  v1,v2;
      for(i=0;i<g->e;i++)
      {
      	scanf("%d%d",&v2,&v1);
      	g->edges[v1-1][v2-1]=1;
	  }
	for(i=0;i<g->n;i++)
	g->vex[i].firstarc=NULL;
	for(i=0;i<g->n;i++)
	{
		for(j=g->n-1;j>=0;j--)
		if(g->edges[i][j]!=0&&g->edges[i][j]!=INF)
		{
			p=(arcnode *)malloc(sizeof(arcnode));
			p->vex=j;
			p->next=g->vex[i].firstarc;
			g->vex[i].firstarc=p;
		}
	}
}
 void printfgraph(adjgraph *g)
{
	int j,k;
	for(j=0;j<g->n;j++)
	for(k=0;k<g->n;k++)
	{
		printf("%5d ",g->edges[j][k]);
		if(k==g->n-1)
		printf("\n");
	}
}
void DispGraphAdjList(adjgraph *g)
{
	int i;
	arcnode *p;
	printf("图的邻接表表示如下\n");
	printf("%6s%8s%12s\n","编号","顶点","相邻边编号");
	for(i=0;i< g->n;i++)
	{
		printf("%4d %8c",i+1,g->vex[i].data);//
		for(p=g->vex[i].firstarc;p!=NULL;p=p->next)
			printf("%4d",p->vex+1);
		printf("\n");
	}
}
int main()
{
	adjgraph g;
	int m,n;
	scanf("%d%d",&m,&n); 
	g.n=m;
	g.e=n;
   creatgraph(&g);
    printf("\n");
  //  printfgraph(&g);
  //   printf("\n");
  // DispGraphAdjList(&g); printf("\n");
	topsort(&g);
}
