#include<stdio.h>
#include<stdlib.h>
#define INF 32767
typedef struct
{
	int edges[10][10];   
	int v,e;
	char vexs[10];    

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
void creatgraph(graph *g)     
{
	int j=0,k=0;
	int i=0;
	char a;
	for(i=0;i<100;i++)
	{
		scanf("%c",&a);
		if(a!='!')
		g->vexs[i]=a;
		else break;
	 } 
	 g->v =i;
	 for(j=0;j<g->v;j++)
     for(k=0;k<g->v;k++)
	  if (j == k)
				g->edges[j][k] = 0;
			else
				g->edges[j][k] = INF;
	   int  v1,v2,w;
       scanf("%d%d%d",&v1,&v2,&w);
       while(v1!=-1)
	    {
            g->edges[v1][v2] = w;
            g->edges[v2][v1] = w;
            g->e++;
            scanf("%d",&v1);
            if(v1==-1)
	    	break; 
	     	else ;
	     	scanf("%d%d",&v2,&w);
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
  	int lowcost[10];int sum=0;
 	int m,closest[10]={0},i,j,k;
	for(i=0;i<g->v;i++)
	{
			lowcost[i]=g->edges[v][i];
			closest[i]=v;
    }
	for(int i=1;i<g->v;i++)
	{
			m=INF;
			for(j=0;j<g->v;j++)
			if(lowcost[j]!=0&&lowcost[j]<m)
			{
				m=lowcost[j];
				k=j;
    		}
			printf("%c%c %d\n",closest[k]+65,k+65,m);
			sum=sum+m ;
			lowcost[k]=0;//标记k已经加入U
			for(j=0;j<g->v;j++)
			if(lowcost[j]!=0&&g->edges[k][j]<lowcost[j])
			{
				lowcost[j]=g->edges[k][j];
				closest[j]=k;
			}
 	} 
 	
 	printf("\n%d",sum);
 }
 int main()
{
	graph g;
	creatgraph(&g);
	//printfgraph(&g);
	printf("\n");
	char vex;
	int v;
	getchar();
	scanf("%c",&vex);
	v=locatev(&g,vex);
	prim(&g,v);
}
