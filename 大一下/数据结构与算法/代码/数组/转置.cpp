#include<stdio.h>
int main()
{
	int row,line,i,j,k=0,m=0;
	printf("请输入行和列：");
	scanf("%d%d",&row,&line);
	int a[400];
	int b[400];
	printf("\n");
	printf("请输入原矩阵：\n");
	for(i=0;i<(row*line);i++)
	{
		scanf("%d",&a[i]);
	}
	printf("输出转置后的矩阵：\n") ;
	for(i=0; i<(row *line); i++)
	{
      k=i/line;
	  b[k+row*(i-k*line)]=a[i]; 
	}
	for(i=0;i<(row*line);i++)
	{
		printf("%d ",b[i]);
		m++;
		if(m%row==0)
		printf("\n");
	}
}
