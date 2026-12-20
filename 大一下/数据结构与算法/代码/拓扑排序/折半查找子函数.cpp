#include<stdio.h>                      //折半查找  输出下标 
int mid=0;
void search(int m[],int p[],int n)
{
	int bot=0,top,mid1;   //定义三个变量，首位中间 
	top=n-1;
	mid1=(bot+top)/2; 
	int a[20];int b[20];
	if(n==1) 
	printf("mid=%d",m[0]<p[0]?m[0]:p[0]);
	else if(m[mid1]==p[mid1])
	printf("mid=%d",m[mid1]);
	else
	{
        if(m[mid1]>p[mid1])
        {
	      for(int i=0;i<=mid1;i++)
	      a[i]=m[i];
	      if(n%2==0) 
	      for(int j=0;j<n-mid1-1;j++)
	      b[j]=p[j+mid1+1];   //+1
	      else if(n%2!=0)
	      for(int j=0;j<n-mid1;j++)
	      b[j]=p[j+mid1];   //+1
	      n=mid1+1;
	      for(int k=0;k<mid1+1;k++)
	      printf("%d ",a[k]);
	      printf("\n");
	      for(int k=0;k<mid1+1;k++)
	      printf("%d ",b[k]);
		  printf("\n\n");
        }
        else if(m[mid1]<p[mid1])
        {
       	  for(int i=0;i<=mid1;i++)
	      b[i]=p[i];
	      if(n%2==0) 
	      for(int j=0;j<n-mid1-1;j++)
	      a[j]=m[j+mid1+1];   //+1
	      else if(n%2!=0)
	      for(int j=0;j<n-mid1;j++)
	      a[j]=m[j+mid1];   //+1
	      n=mid1+1;
	      for(int k=0;k<mid1+1;k++)
	      printf("%d ",a[k]);printf("\n");
	      for(int k=0;k<mid1+1;k++)
	      printf("%d ",b[k]);printf("\n\n");
	   }	search(a,b,n);
	}

}
 int main()
 {
    int n;
	scanf("%d",&n);
	int c[20];
	int d[20];
	for(int i=0;i<n;i++)
	{
		scanf("%d",&c[i]);
	}
	for(int i=0;i<n;i++)
	{
		scanf("%d",&d[i]);
	}
	search(c,d,n);
 }
