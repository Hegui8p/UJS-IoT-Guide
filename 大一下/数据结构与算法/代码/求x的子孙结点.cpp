/*【问题描述】假设二叉树中的每个结点值为单个字符，采用二叉链表的结构存储。设计一个算法，采用先序遍历方法求二叉树中值为x的结点的子孙结点，假设值为x的结点是唯一的。
【输入形式】

AB#C##DE#F###

D

【输出形式】

EF

【样例说明】

如果不存在x，输出NONE*/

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
/*btnode *inorder(btnode *b, char ch)   //通过遍历找到输入x值的地址 并传回主函数 
{                                    //此函数有误 
	btnode *p=NULL;
	if (b != NULL)
	{
		if (b->data == ch)  return b;
		else {
			if (!(p = inorder(b->lchild, ch)))
				p = inorder(b->rchild, ch);
			return p;
		}
	}
	return NULL;
}*/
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

