#include<stdio.h>
int main()
{
	int i,j,k=0,row,line;
	int a[400];
	scanf("%d%d",&row,&line);
	for(i=0;i<row;i++)
	{
		for(j=0;j<(row*line);j++)
		{
			scanf("%d",&a[j]);
			printf("%d ",a[j]);
			k++;
			if(k%line==0)
			printf("\n");
		}
	}
	
 } 
