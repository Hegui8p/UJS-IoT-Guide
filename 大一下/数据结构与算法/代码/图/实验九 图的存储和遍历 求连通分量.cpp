#include<stdio.h>
#include<stdlib.h> 
#include<string.h>
 char visitz[10]={'\0'};
typedef struct
{
	int edges[10][10];    
	int n;
	char vexs[10];   

}graphz;
int visit[10]={};
void creatgraph(graphz *&g)   
{
	g=(graphz *)malloc(sizeof(graphz));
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

 void dfs(graphz *g,int v)
{
	static int i=0; 
	visit[v]=1;
	visitz[i]=g->vexs[v];
	i++;
	for(int j=0;j<g->n;j++)
	{
		if(g->edges[v][j]==1&&visit[j]==0)
		dfs(g,j);
	}
 } 
 void zhou(graphz *g)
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
 	graphz *g;
 	creatgraph(g);
 	zhou(g);
  } 
