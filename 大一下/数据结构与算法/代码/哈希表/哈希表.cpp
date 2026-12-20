//散列表（哈希表）的创建、初始化、插入与查找
#include<stdlib.h>
#include<iostream> 
#define HASHSIZE 13
#define NULLKEY -1     //哈希表初始化的值
//定义哈希表结构
int e=0;
typedef struct
{
	int key;   //关键数值 
	int count; //探测次数 
}hashtable;
void insert(hashtable ha[],int k,int p,int n)
{
     int i,f,cnt=0;     // f为哈希函数值 
     f=k%p;
	  if(ha[f].key==NULLKEY)
	  {
	  	ha[f].key=k;
	  	ha[f].count=1;
	  }
	else
	  {
	  	cnt=1;       //冲突次数 
	  	do
	  	 {
	  	 	f=(f+1+n)%n;
	  	 	cnt++;
		 }while(ha[f].key!=NULLKEY);
		ha[f].key=k;
		ha[f].count=cnt;   //存冲突次数 
	  }
}
int s(int a)//定义一个方法求是否是素数 
{
    int i;
    for(i=2;i<a;i++)
    {
        if(a%i==0)
        break;
    }
    if(i==a)
    return a;
    else
    return 0;
}
int zhao(int x,int & p)
{
    int x1,i=0;
    while(1)
    {
        
        if(s(x)!=0)
        break;//跳出while循环
        x--;
        i++;
    }
    x1=s(x);
    p=x1;
}
void printhaxi(hashtable ha[],int n)
{
	int i=0;
	for(i=0;i<n;i++)
	printf("%d ",ha[i].key);
}
void asl(hashtable ha[],int n,int p)
{
	float sum=0;float a;
	for(int i=0;i<n;i++)
	{
		sum=sum+ha[i].count;
	}
	a=sum/e;
	printf("ASL=%.3f",a);
}
void found(hashtable ha[],int n,int p,int s)
{
	int cnt=1,f;
	f=s%p;
	while(ha[f].key!=-1&&ha[f].key!=s)
	{
		cnt++;
		printf("%d ",ha[f].key);
		f=(f+1)%n;
	}
	
	if(ha[f].key==s)
	{
		printf("%d\n",s);
		printf("key=%d",f);
	}
	else printf("\nnot found");
}
int main()
{
	int n,p=0;        //表长 
	scanf("%d",&n);
    zhao(n,p); 
	hashtable ha[n];
	for(int i=0;i<n;i++)
	{
		ha[i].count=0;
		ha[i].key=-1;
	}
	int m; 
	scanf("%d",&m);
	while(m!=-1)
	{
		insert(ha,m,p,n);
		e++;             //记录读入的数字个数 
		scanf("%d",&m);
	}
	int s;
	scanf("%d",&s);
	printhaxi(ha,n);printf("\n");
	asl(ha,n,p);printf("\n");
	found(ha,n,p,s);  
}


