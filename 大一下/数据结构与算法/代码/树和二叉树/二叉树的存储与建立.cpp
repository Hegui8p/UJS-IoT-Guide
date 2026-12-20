#include<stdio.h>
#include<malloc.h>
typedef struct node
{
	int data;
	struct node * lchild;
	struct node * rchild;
}btnode;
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
int changelr(btnode *&b)
{
	btnode *p;
	if(b==NULL)
	return 0;
	else
	{
		if(b->lchild!=NULL&&b->rchild!=NULL)
		{
			p=b->lchild ;
			b->lchild =b->rchild ;
			b->rchild =p;
		}
		changelr(b->lchild );
		changelr(b->rchild );
	}
}
void inorder(btnode *b)
{
	if(b!=NULL)
	{
		inorder(b->lchild );
		printf("%c",b->data);
		inorder(b->rchild );
	}
}
int high(btnode *b)
{
    int h1,h2,num;
    if(b==NULL) return 0;
    else
    {
    	h1=high(b->lchild);
    	h2=high(b->rchild);
        num=(h1>h2?h1:h2)+1; 
	}
   	return num;
}
int sum(btnode *b){//统计左右子树高度相等的节点数 
	static int a=0;
	int l,r;
	if(b==NULL) return 0;
	else{
         l= high(b->lchild);
         r= high(b->rchild);
         if(l==r)
		  {
		  	a++;   
          } 
		  sum(b->lchild);
	      sum(b->rchild);	
         return a;
		 }
}
int main()
{
	int i=0; 
	btnode * b;
	b=creat();
	changelr(b);
	if(b==NULL)
	printf("NULL");
	else
	inorder(b);
	i=sum(b); 
	printf("\n%d",i);
}
