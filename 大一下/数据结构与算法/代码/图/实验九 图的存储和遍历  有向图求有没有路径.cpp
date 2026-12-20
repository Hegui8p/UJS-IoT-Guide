#include<stdio.h>
#include<stdlib.h> 
#include<string.h>
int visit[10]={};
char visited[10]={'\0'};
typedef struct
{
	int edges[10][10];   
	int n,e;
	char vexs[10];    

}graphk;
void creatgraph(graphk *&g)     
{
	g=(graphk *)malloc(sizeof(graphk));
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
	 g->n =i;
	for(j=0;j<g->n;j++)
	for(k=0;k<g->n;k++)
	g->edges [j][k]=0;
    scanf("%d%d", &i, &j);
    while (i != -1 && j != -1) {
        g->edges[i][j] = 1;
        scanf("%d%d", &i, &j);
    }
 } 
void printfgraph(graphk *g)
{
	int j,k;
	for(j=0;j<g->n;j++)
	for(k=0;k<g->n;k++)
	{
		printf("%d ",g->edges[j][k]);
		if(k==g->n-1)
		printf("\n");
	}
}
void dfs(graphk *g,int v)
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
 void pan(graphk *g)
 {
 	char m,n;
	int i,v=0;
 	m=getchar();
 	n=getchar();
 	for(i=0;i<g->n;i++)
 	{
 		if(g->vexs[i]==m)
 		v=i;
	 }
	 dfs(g,v);
	 for(int j=0;j<g->n;j++)
	 {
	 	if(visited[j]==n)
	 	{
	 	printf("T");break;
		} 
	 	else if(j==g->n-1)
	 	printf("F");
	 }
 }
 int main()
 {
 	graphk *g=NULL;
 	creatgraph(g);
 	printfgraph(g);
 	pan(g); 
 }

