#include<stdio.h>
#include<stdlib.h>
typedef int elemtype;
typedef struct
{
	int r;
	int c;
	elemtype d;
}tupnode;//三元组类型 
typedef struct
{
	int m,n,t;
	tupnode data[100];
}tsmatrix;//三元组顺序表的类型 
void outmat(tsmatrix *S) //输出三元组表对应的稀疏矩阵 
{
	int e;
	for(int i=0;i<S->m;i++)
	{
		for(int j=0;j<S->n;j++)	
		{
			e=0;//默认输出0 
			for(int k=0;k<S->t;k++)
			{
            if(S->data[k].r==i&&S->data[k].c==j)
			{
				e=S->data[k].d;
				break;
			}
		}
			printf("%d ",e);
			}
			printf("\n");
	}
	
}
void dismat(tsmatrix *&M) //输出三元组表 
{
	int k;
	for(int k=0;k<M->t;k++)
	{
		printf("%d %d %d",M->data[k].r,M->data[k].c,M->data[k].d);
		printf("\n");
	}
  }
void zhuanzhi(tsmatrix *S,tsmatrix *&M)//S,M分别表示转置前后的三元组表 
{
	int sum[S->n],num[S->n];
	sum[0]=0; //第一个元素赋0 
	int q,j=0;
	M->m=S->n;
	M->n=S->m;
	M->t=S->t;
	for(int i=0;i<S->n;i++)
    num[i]=0;
for(int i=0;i<S->t;i++)//初始化新表 
{
	M->data[i].c=0;
	M->data[i].r=0;
	M->data[i].d=0;
	num[S->data[i].c]++;
}
for(int j=1;j<S->t;j++)
{
  sum[j]=sum[j-1]+num[j-1];	
}
  for(int k=0;k<S->n;k++)
	{
		printf("%d ",sum[k]);
	 } 
	 printf("\n"); 
   for(int i=0;i<S->t;i++){
    j=S->data[i].c;//三元组的列数 
    q=sum[j];
    M->data[q].c=S->data[i].r;
    M->data[q].r=S->data[i].c;
    M->data[q].d=S->data[i].d;
    sum[j]++;
    if(i==2)
    {
    	dismat(M);
	}
	 
}
}
int main()
{
int m,n,t;//行，列，非零元素个数 
tsmatrix *S;
tsmatrix *M;
S=(tsmatrix *)malloc(sizeof(tsmatrix ));
M=(tsmatrix *)malloc(sizeof(tsmatrix ));
scanf("%d%d%d",&m,&n,&t);
S->m=m;
S->n=n;
S->t=t;
for(int i=0;i<t;i++)
{
	scanf("%d%d%d",&S->data[i].r,&S->data[i].c,&S->data[i].d);
}
outmat(S); 
printf("\n");
zhuanzhi(S,M);
printf("\n");
outmat(M);
}


