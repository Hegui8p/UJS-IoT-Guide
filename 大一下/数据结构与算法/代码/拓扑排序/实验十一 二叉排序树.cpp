#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct node
{
	int key;
	struct node *lchild,*rchlid;
}bstnode;
void print(bstnode *bt)
{
	if(bt==NULL)return ;
	else printf("%d",bt->key);
	if(bt->lchild!=NULL||bt->rchlid!=NULL)
	{
		printf("(");
		print(bt->lchild);
		printf(",");
		print(bt->rchlid);
		printf(")");
	}
}
int a[100]={};int v=0;
bstnode *insertbst(bstnode *bt,int k)
{
	if(bt==NULL)
	{
		bt=(bstnode*)malloc(sizeof(bstnode));
		bt->key=k;bt->lchild=bt->rchlid=NULL;
		a[v]=k;v++;
	    
	}
	else if(bt->key>k)
	{
	bt->lchild=insertbst(bt->lchild,k);
	
    }
	else if(bt->key<k)
	{
	bt->rchlid=insertbst(bt->rchlid,k);
	}
	return bt;
}
bstnode *creatbst()
{
	int key;
	bstnode *root=NULL;
	scanf("%d",&key);
	while(key!=-1)
	{
		
		root=insertbst(root,key);
		print(root);
		printf("\n");
		scanf("%d",&key);
	}
	return root;
}
 bstnode *f=NULL;
 bstnode *searchbst(bstnode *root,int k)
 {
 	bstnode *c=NULL;
 	while(root)
 	if(k==root->key)
 	{
 		printf("%d ",k);
 		c=root;break;
	 }
	 else if(k<root->key)
     {
     	f=root;printf("%d ",root->key);
     	root=root->lchild;
	 }
	 else if(k>root->key)
	 {
	 	f=root;printf("%d ",root->key);
	 	root=root->rchlid;
	 }
	 return c;
 }
int main()
{
	bstnode *g;
	g=creatbst();
	int k1=0;
	scanf("%d",&k1);
	bstnode *p=NULL;
	printf("\n");
	p=searchbst(g,k1);
	
}
