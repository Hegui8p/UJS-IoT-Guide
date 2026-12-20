#include<stdio.h>
#include<stdlib.h>
typedef int ElemType;
typedef struct LNode
{
	ElemType data;
	struct LNode *next;
}LinkNode;
void InitList(LinkNode *&L)
{
	L=(LinkNode *)malloc(sizeof(LinkNode));
	L->next=NULL;
}
void CreateLinkF(LinkNode *&L,int n)
{

	int a[n];
	LinkNode *s,*r;
	//r=L;
	s=(LinkNode *)malloc(sizeof(LinkNode));
	    scanf("%d",&a[0]);
		s->data=a[0];
		L=s;
		r=L;
	for(int i=1;i<n;i++)
	{
		s=(LinkNode *)malloc(sizeof(LinkNode));
	    scanf("%d",&a[i]);
		s->data=a[i];
		r->next =s;
		r=s;
	}
	r->next=NULL;
	
}
void  DispList(LinkNode *L,int n)
{
	int a[n];
	int j=n;
	LinkNode *p=L;
	while(p!=NULL)
	{
		a[j-1]=p->data;
		p=p->next;
		j--; 
	}
	for(int i=0;i<n;i++)
	printf("%d ",a[i]);
}

int main()
{
	int n;
	scanf("%d",&n);
	while(n<0)
	{
		scanf("%d",&n);
	}
	LinkNode *L;
	InitList(L);
	CreateLinkF(L,n);
    DispList(L,n);
    
 } 
    
