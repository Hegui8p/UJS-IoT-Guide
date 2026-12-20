#include<stdio.h>
#include<malloc.h>
typedef struct node
{
    char data;
	struct node * lchild;
	struct node * rchild;
}btnode;
char ch;
btnode *creat()
{
	char c;
	btnode *root;
	scanf("%c",&c);
	if(c=='#') root=NULL;
	else
	{
		root=(btnode *)malloc(sizeof(btnode));
		root->data =c;
		root->lchild=creat();
		root->rchild=creat();
	}
	return root;
}
btnode *p=NULL;
btnode *inorder(btnode *b)
{
	
	if(b!=NULL)
	{
		if(b->data==ch) p=b;
		inorder(b->lchild);
		inorder(b->rchild);
	}
	return p;
 } 
void printson(btnode *b)
{
	if(b!=NULL)
	{
	  printf("%c",b->data );  //先序输出 
	  printson(b->lchild);
	  printson(b->rchild);
	}
	
}
int main()
{
	
	btnode *b;
	b=creat();
	getchar();
	scanf("%c",&ch);
	b=inorder(b);
	if(b==NULL)        //不存在x返回空指针 输出none 
	printf("NONE");
	else if(b->lchild==NULL&&b->rchild==NULL) //b不为空，但是左右孩子节点都是空输出null 
	printf("NULL");
	else    //如果有那就输出 b的左子树和右子树 
	{ 
	printson(b->lchild);
	printson(b->rchild);
    }
 } 
