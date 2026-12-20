#include<stdio.h>
#include<stdlib.h>
typedef struct
{
	int r;         //行号 
	int c;         //列号 
	int d;         //数值 
}tupnode;
typedef struct
{
	int rows;     //总行数 
	int cols;    //总列数 
	int num;     //总个数 
	tupnode data[100]; //三元组表 
}tsmatrix; 
void creatmat(tsmatrix &t)
{
	int row,col,num;
	scanf("%d%d%d",&row,&col,&num);
	t.rows =row;
	t.cols =col;
	t.num =num;
	for(int i=0;i<num;i++)
	{
		scanf("%d%d%d",&t.data[i].r,&t.data[i].c ,&t.data[i].d);
	}
 } 
 void printf(tsmatrix t)
 {
 	printf("\n"); 
 	int i,j,k,e;
 	for(int i=0;i<t.rows;i++)
 	{
 		for(int j=0;j<t.cols;j++)
 		{
 			e=0;
 			for(k=0;k<t.num;k++)
 			{
 			   if(t.data[k].r==i&&t.data[k].c==j)
 			   {
 			   	e=t.data[k].d;break;     //不加不行吗 
				}
			 }
			 printf("%d ",e); 
		 }
		     printf("\n");
	 }
 }
 void  printxiabiao(tsmatrix t)
 {
 	int num[t.cols];
 	int i=0,j;
    for(i=0;i<t.cols;i++)
 	{
 		num[i]=0;
	 }
 	for(i=0;i<t.num;i++)            //num初始化  代表数值为0123列  
 	{
 		num[t.data[i].c]++;
	 }
	 int copt[t.cols];
	 copt[0]=0;
	 for(j=1;j<t.cols;j++) 
	 copt[j]=copt[j-1]+num[j-1];
	 for(j=0;j<t.cols;j++ )
	 printf("%d ",copt[j]);
 }
 void printsan(tsmatrix tb)
 {
 	printf("\n") ;
 	int i;
 	for(i=0;i<tb.num ;i++)
 	{
 		printf("%d %d %d",tb.data[i].r,tb.data[i].c ,tb.data[i].d );
 		printf("\n");
	 }
 }
 void tranmat(tsmatrix  t,tsmatrix &tb)
 {
 	int i,j=0,q;
 	int num[t.cols],copt[t.cols];
 	 tb.cols=t.rows;
	 tb.rows =t.cols;
	 tb.num =t.num; 
	 for(i=0;i<t.num;i++)
	 {
	 tb.data[i].c =0;
	  tb.data[i].r =0;
	   tb.data[i].d =0;
     }
 	copt[0]=0;
 	for(i=0;i<t.cols;i++)
 	{
 		num[i]=0;
	 }
 	for(i=0;i<t.num;i++)            //num初始化  代表数值为0123列  
 	{
 		num[t.data[i].c]++;
	 }
	 for(i=1;i<t.num;i++)          //copt初始化 
	 {
	 	copt[i]=copt[i-1]+num[i-1];
	 }
 	for(int i=0;i<t.num;i++)
    {
    	j=t.data[i].c;   //j三元组的列数  化行 
    	q=copt[j];         //
    	tb.data[q].c =t.data[i].r;
    	tb.data[q].r =t.data[i].c;
    	tb.data[q].d =t.data[i].d;
    	copt[j]++;  //3 5 6,3 6 6 的情况 
    	if(i==2)
        printsan(tb);       //输出三元组表 
	}
 }
/* void printxiabiao(tsmatrix t)
 {
 	printf("\n");
 	int i;
 		int j=-1;
 	for(i=0;i<t.num;i++)
 	{
 	
 		if(j!=t.data[i].r){
 			printf("%d ",i);
 			j=t.data[i].r;
		 }
	 }
 }*/
int main()
{
	tsmatrix t,tb;
	creatmat(t);    //创建三元组表 
	printf(t);       //  输出原矩阵 
	printxiabiao(t);   // 依次输出转置后每行第一个非零元素在新的三元组表中的下标
	tranmat(t,tb);     //转置三元组表
	printf(tb);       //输出转置后的矩阵       
}
