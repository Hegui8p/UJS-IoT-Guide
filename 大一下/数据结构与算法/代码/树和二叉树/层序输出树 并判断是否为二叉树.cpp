#include<stdio.h>
#include<malloc.h>
#include<stdlib.h>
typedef struct node
{
	char data;
	struct node * lchild;
	struct node * rchild;
	int num;
}btnode;
typedef struct
{
    btnode *data[100];
	int front,length;
 } sqqueue;

 void initquene(sqqueue *&q)//初始化队列 
{
	q=(sqqueue *)malloc(sizeof(sqqueue));
	q->front=0;
	q->length=0; 
 } 
int enqueue(sqqueue *&q,btnode *b)//入队算法； 
{
	if(q->length==100)
	{
		return 0;
	}
	else
	{
		int rear;
		rear=(q->front+q->length)%100;
		rear=(rear+1)%100;
		q->data[rear]=b;
		q->length++;
		return 1;
	}
}
int dequeue(sqqueue *&q,btnode *&x){//出队 
	if(q->length==0)
	{
		return 0;
	}
	else
	{
		q->front=(q->front+1)%100;
		x=q->data[q->front];
		q->length--;
		return 1; 
	}
} 
btnode *creat()
{
	char ch;
	btnode *root;
	scanf("%c",&ch);
	if(ch=='#') root=NULL;
	else
	{
		root=(btnode *)malloc(sizeof(btnode));
		root->data =ch;
		root->lchild=creat();
		root->rchild=creat();
	}
	return root;
}
int queneempty(sqqueue *q)//空 
{
	return(q->length==0);
}
void levelorder(btnode *b)
{
	btnode *p=b;int i=1;
	sqqueue *qu=NULL;
	initquene(qu);
	enqueue(qu,b);
	while(!queneempty(qu))
	{
		dequeue(qu,p);
		printf("%c",p->data );
		p->num=i;
		i++;
		if(p->lchild!=NULL)
		enqueue(qu,p->lchild);
		if(p->rchild !=NULL)
		enqueue(qu,p->rchild);
	}
}
int panduan(btnode *b)
{
   btnode *p=b;
   sqqueue *qu=NULL;
    initquene(qu);
    if(p==NULL) return 1;
    enqueue(qu,b);
    while(!queneempty(qu))
    {
    	dequeue(qu,p);
    	if(p)
        {
             enqueue(qu,p->lchild );
              enqueue(qu,p->rchild );
       	}
	else
     	{
		 while(!queneempty(qu))
		 {
		 	dequeue(qu,p);
		 	if(p) return 0; //？？？？？ 
		 }
	    }
	}
	return 1;
}
int main()
{
	btnode *b;int flag;
	b=creat();
	levelorder(b);   //利用环形队列进行层序输出 
	flag=panduan(b);   //判断是不是二叉树 
    if(flag==1)
    printf("\nYES");
    else printf("\nNO");
 } 
