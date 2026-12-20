#include<stdio.h>
#include<stdlib.h>

typedef int ElemType;
typedef struct 
{
    ElemType data[50];  
	int length;
}SqList;

void InitList(SqList *L)
{
	*L=(SqList *)malloc(sizeof(SqList));
	L->length=0;
}

void DispList(SqList *L)
{
	int i;
    for(i=0;i<L->length;i++)
	    printf("%d ",L->data[i]);
	printf("\n");
}
void CreateList(SqList *L,ElemType a[],int n)
{
	int i=0,k=0;
	L=(SqList * )malloc(sizeof(SqList));
	while (i<n)
	{
		L->data[k]=a[i]; 
		k++;i++;
	}
	L->length=k;
}

void UnionList(SqList * LA,SqList * LB,SqList *&LC)
{
	int i=0,j=0,k=0;
	LC=(SqList *)malloc(sizeof(SqList));
	while (i<LA->length&&j<LB->length)
	{
		if(LA->data[i]<LB->data[j])
		{
			LC->data[k]=LA->data[i];
			i++;k++;
		}
		else
		{
			LC->data[k]=LB->data[j];
			j++;k++;
		}
	}
	while (i<LA->length)
	{
		LC->data[k]=LA->data[i];
		i++;k++;
	}
	while (j<LB->length)
	{
		LC->data[k]=LB->data[j];
		j++;k++;
	}
	LC->length=k;
}

int main()
{
	int i,j;
	int c[100];
	int b[100]; 
	for(i=0;i<100;i++)
	{
		scanf("%d",&b[i]);
		if (b[i]==-1) break;
    }
    for(j=0;j<100;j++)
	{
		scanf("%d",&c[j]);
		if (c[j]==-1) break;
	}
	
	SqList LA,LB,LC;
	SqList *y,*e,*s;
	InitList(y);
	InitList(e);
	InitList(s);
	CreateList(y,b,i);
	CreateList(e,c,j);
		UnionList(y,e,s);
	DispList(y);
	DispList(e);
	DispList(s);
	printf("0"); 
	return 0;
}
