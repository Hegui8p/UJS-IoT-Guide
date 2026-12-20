#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int a[n][n];
	int i=0,j=0,k=((1+n)*n)/2;
	int b[k+1];
	for(i=0;i<=k;i++)
	scanf("%d",&b[i]);
	for(i=0;i<n;i++)
	for(j=0;j<n;j++)
	{
		if(i>=j)
		a[i][j]=b[(i*(i+1))/2+j];
		else 
		a[i][j]=b[(n*(n+1))/2];
	}
		for(i=0;i<n;i++)
		{
      	for(j=0;j<n;j++)
         {
      	printf("%d ",a[i][j]);
      }printf("\n");}
} 
