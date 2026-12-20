#include<stdio.h>
#include<stdlib.h>
#define Max 200
typedef int Elemtype;
typedef struct
{
	Elemtype data[Max];
	int front,length;//分别表示队头和长度的指针； 
}quene;
void initquene(quene *&q)//初始化队列 
{
	q=(quene *)malloc (sizeof(quene));
	q->front=0;
	q->length=0; 
 } 
int inquene(quene *&q,Elemtype x)//入队算法； 
{
	if(q->length==Max)
	{
		return 0;
	}
	else
	{
		int rear;
		rear=(q->front+q->length)%Max;
		rear=(rear+1)%Max;
		q->data[rear]=x;
		q->length++;
		return 1;
	}
}
int dequene(quene *&q,Elemtype &x){//出队 
	if(q->length==0)
	{
		return 0;
	}
	else
	{
		q->front=(q->front+1)%Max;
		x=q->data[q->front];
		q->length--;
		printf("%d ",x);
		return 1; 
	}
} 
int queneempty(quene *q)//空 
{
	return(q->length=0);
}
int  sanjiao(quene *&q,int m) 
{
    printf("1\n");
	for(int i=1;i<m;i++)
	{
		if(q->length==Max)
		{
			printf("error");
			break;
		 } 
        else{
		 
     	  do
     	{
  	     	int x,a;
	    	dequene(q,x);
	    	a=x+q->data[(q->front+1)%Max];//两个元素入队 
	    	inquene(q,a);
    	}
         	while (q->data[(q->front+1)%Max]!=1);
         	printf("1");
        	inquene(q,1);
          }
 	printf("\n");
 } 
}
int main()
{
	quene *q; 
	initquene(q);
	inquene(q,1);
	inquene(q,1);
	int m;
	scanf("%d",&m);//
	if(m<=0)
	{
		printf("error");
	 }  
	else
	sanjiao(q,m);
    return 0;
 } 

















