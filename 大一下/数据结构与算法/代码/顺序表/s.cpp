#include<stdio.h>
#include<stdlib.h>  //malloc  需要头文件
#define MAX 20
typedef int ElemType;
typedef struct
{
	ElemType data[MAX];
	int length;
}SqList;
void InitList(SqList *L)
{

	L->length=0;
}
void CreatList(SqList *L)
{
	int i=0;
	while(1)
	{
	scanf("%d",&L->data[i]);
	if(L->data [i]==-1) break;
	else i++;
    }
	L->length=i;
}
void UnionList(SqList *LA,SqList *LB,SqList * LC)
{   int i=0,j=0,k=0;

    while(i<LA->length&&j<LB->length)
    {   if(LA->data[i]<LB->data[j])
        {  LC->data[k]=LA->data[i];
           i++;k++;
        }
        else
        {  LC->data[k]=LB->data[j];
           j++;k++;
        }
    }
    while(i<LA->length)
    {  LC->data[k]=LA->data[i];
       i++;k++;
    }
    while(j<LB->length)
    {  LC->data[k]=LB->data[j];
    j++;k++;
    }
    LC->length=k;
}
void  DispList(SqList *L)
{
	for(int i=0;i<L->length;i++)
	{
		printf("%d ",L->data [i]); 
	}
	printf("\n");
}
ElemType M_Search(SqList *L)
{
   ElemType search;
   if(L->length%2==0)
   search=L->length/2;
   else
   search=L->length/2+1;
   printf("%d ",search);
   printf("%d",L->data[search-1]);
}

int main()
{
	SqList LA,LB,LC;
	InitList(&LA);
	InitList(&LB);
	InitList(&LC);
	CreatList(&LA);
	CreatList(&LB);
	UnionList(&LA,&LB,&LC);
	DispList(&LA);
    DispList(&LB);
    DispList(&LC);
    M_Search(&LC);
}

