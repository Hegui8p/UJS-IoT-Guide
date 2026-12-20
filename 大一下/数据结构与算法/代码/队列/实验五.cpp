#include<stdio.h>
#include<stdlib.h>
#define MAX 100
typedef struct
{
	int data[MAX];
	int front;
	int  count;
}queue;
void initqueue(queue *&qu )
{
	qu=(queue *)malloc(sizeof(queue));
	qu->front= 0;
	qu->count =2;
	qu->data[0]=1;
	qu->data [1]=1;
	//qu->data [9]=4;
}
int enqueue(queue *&qu,int x)          //进队 
{
	int rear;
	if(qu->count ==MAX)
	return 0;
	else
	{
		rear=(qu->front +qu->count )%MAX;
		qu->data[rear]=x;
		rear=(rear+1)%MAX;
		qu->count ++;
		return 1;
	}
}                              //进队 
int dequeue(queue *&qu,int &x)      //出队 
{
	if(qu->count ==0)
	return 0;
	else
	{
		x=qu->data [qu->front];
		qu->front =(qu->front+1) %MAX;
		qu->count --;
		printf("%d ",x);
		return 1;
	}
 }                            //出队 
 int yanghui(queue *&qu,int n)
 {
 	printf("1\n"); 
 	for(int i=0;i<n-1;i++)
    {
 	    if(qu->count==MAX){
     	printf("error");break; 
        }
    	 else
    	 {   do
    	  {
 	         int x;
             dequeue(qu,x);
		   	 int j;
         	 j=x+qu->data [(qu->front)%MAX];
             enqueue(qu,j);
		  }
		  	while(qu->data[(qu->front)%MAX]!=1);
			  
			  	printf("1");
			  
        	enqueue(qu,1);
     	 } 
     	 printf("\n");
	 }
 }
int main()
{
	queue *qu;
	initqueue(qu);
	int n;
 	scanf("%d",&n);
 	if(n<=0)
 	{
 	printf("error");
	 }
   else
   	yanghui(qu,n);
    
}
