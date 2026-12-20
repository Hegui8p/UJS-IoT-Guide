/*设计一个有序顺序表，即表中的数据元素按数据元素值递增有序。实现以下函数：
（a）合并两个有序表，得到一个新的有序表。
（b）寻找两个有序表的中位数。
 例如： arr1=[1,3] arr2=[2]
 则这两个有序表的中位数是2.
 对于一个有序表L，当有序表表长L为奇数时，中位数的位序为L/2+1，L为偶数时，中位数位序为L/2。
 举例：顺序表[1，3，4，5，6，7，8]，L=7，中位数为5。
在主函数中依次实现以下操作完成测试,注意，为了测试的正确性，请不要随意加入任何提示性输出。
1.  从键盘依次输入若干整数，创建初始的两个有序顺序表，-1表示输入结束；
2.  输出两个有序顺序表中的元素；
3.  输出合并之后的有序顺序表；
4.输出寻找到的两个有序表的中位数位序及中位数。
【样例输入】
 2 7 8 -1
 4 5 9 10 -1
【样例输出】
  2 7 8
  4 5 9 10
  2 4 5 7 8 9 10
  4 7 */
#include<stdio.h>
#include<stdlib.h>
typedef int ElemType;
typedef struct
{
	ElemType data[50];
	int length;
}SqList;
void CreateList1(SqList * &L1,ElemType a[],int n)
{
	int i=0,k=0;
	L1=(SqList*)malloc(sizeof(SqList));
	while(i<n)
	{
		L1->data[k]=a[i];
		k++,i++;
	}
	L1->length=k;
}
void CreateList2(SqList *&L2,ElemType b[],int n)
{
	int i=0,k=0;
	L2=(SqList*)malloc(50*sizeof(SqList));
	while(i<n)
	{
		L2->data[k]=b[i];
		k++,i++;
	}
	L2->length=k;
}
void UnionList(SqList *L1,SqList *L2,SqList *&L3)
{
	int i=0,j=0,k=0;
	L3=(SqList *)malloc(sizeof(SqList));
	while(i<L1->length&&j<L2->length)
	{
		if(L1->data[i]<L2->data[j])
		{
			L3->data[k]=L1->data[i];
			i++,k++;
		}
		else
		{
			L3->data[k]=L2->data[j];
			j++,k++;
		}
	}
	while(i<L1->length)
	{
		L3->data[k]=L1->data[i];
		k++,i++;
	}
	while(j<L2->length)
	{
		L3->data[k]=L2->data[j];
		k++,j++;
	}
	L3->length=k;
}
void find(SqList *L3)
{
   ElemType zh;
   if(L3->length%2==0)
   zh=L3->length/2;
   else
   zh=L3->length/2+1;
   printf("%d ",zh);
   printf("%d",L3->data[zh-1]);
}
void InitList1(SqList *&L1)
{
	L1=(SqList *)malloc(sizeof(SqList));
	L1->length=0;
}
void InitList2(SqList *&L2)
{
	L2=(SqList *)malloc(sizeof(SqList));
	L2->length=0;
}
void InitList3(SqList *&L3)
{
	L3=(SqList *)malloc(sizeof(SqList));
	L3->length=0;
}
void DispList(SqList *L)
{
	for(int i=0;i<L->length;i++)
	printf("%d ",L->data[i]);
}
int main()
{
	SqList L1,L2,L3;
	SqList *y,*e,*s;
	InitList1(y);
	InitList2(e);
	InitList3(s);
	int a[50];int b[50];
	int i=0,j=0;
	for(i=0;i<50;i++,j++)
	{
	scanf("%d",&a[i]);
	if(a[i]==-1)
	break;
    }
    int m,n;
    for(m=0;m<50;m++,n++)
    {
    	scanf("%d",&b[m]);
    	if(b[m]==-1)
    	break;
    }
    CreateList1(y,a,j);
    CreateList2(e,b,n);
    UnionList(y,e,s);
    DispList(y);
    printf("\n"); 
    DispList(e);printf("\n"); 
    DispList(s);printf("\n"); 
    find(s);
}

