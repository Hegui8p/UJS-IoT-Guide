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
void CreateLinkF(LinkNode *&L,ElemType a[],int n)
{
	LinkNode *s,*r;
	L=(LinkNode *)malloc(sizeof(LinkNode));
	r=L;
	for(int i=0;i<n;i++)
	{
		s=(LinkNode *)malloc(sizeof(LinkNode));
		s->data=a[i];
		r->next=s;
		r=s;
	}
	r->next=NULL;
}
void  DispList(LinkNode *L)
{
	LinkNode *p=L->next;
	while(p!=NULL)
	{
		printf("%d ",p->data);
		p=p->next;
	}
}
bool GetElem(LinkNode *L,int i,ElemType &e)
{
	int j=0;
	LinkNode *p=L;
	if(i<0) return false;
	while(j<i&&p!=NULL)
	{
		j++;
		p=p->next ;
	}
	if(p==NULL)
	return false;
	else 
	{
		e=p->data ;
		return true;
	}
}
int main()
{
	LinkNode *L;
	InitList(L);
	int n=1;
	scanf("%d",&n);
	int a[n];
	printf("\n");
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	CreateLinkF(L,a,n);
	DispList(L);printf("\n");
	int e=0;
	GetElem(L,n/2+1,e);
	printf("%d\n",e);
	int j;
	scanf("%d",&j);
	GetElem(L,n-j+1,e);
	if(e==0)
	printf("error\n");
	else 
	printf("%d",e);
}
