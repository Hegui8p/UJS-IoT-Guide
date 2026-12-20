#include<iostream>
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
int  LocateElem(LinkNode *L,ElemType e)
{
	int i=1;
	LinkNode *p=L->next ;
    while(p!=NULL&&p->data!=e)
    {
    	i++;
    	p=p->next;
	}
	if(p==NULL)
	{
		return 0;
	}
	else
	{
		return i;
	}
}
int Locatenumber(LinkNode *L,ElemType e,int n)
{
	int j=0,i=0;
	LinkNode *p=L;
	while(p!=NULL&&i<n)
	{
		p=p->next;
		i++;
		if(p->data==e)
		j++;
	}
	if(p==NULL)
	return 0;
	else return j;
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
	int e,f;
	scanf("%d",&e);
	f=LocateElem(L,e);
	if(f!=0)
	printf("%d\n",f);
	else
	printf("error\n");
	int b,c;
	scanf("%d",&b);
	c=Locatenumber(L,b,n);printf("%d\n",c);
}






