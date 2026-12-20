#include<stdio.h>
#include<stdlib.h>
int sort(int a[],int m)
{
	int i ,t;
	int *p1,*p2;
	for(i=0;i<m/2;i++)
	{
		p1=a+i;
		p2=a+(m-1-i);
		t=*p1;
		*p1=*p2;
		*p2=t;
	}
	for(i=0;i<m;i++)
	printf("%d ",a[i]);
}

 int main()
 {
 	int n;
 	int a[20][20];
 	int b[20][20];
 	scanf("%d",&n);
 	int c;
 	c=n;
    for(int i=0;i<n;i++)
    {
	    	for(int j=0;j<n;j++)
	    	{
	     	 scanf("%d",&a[i][j]);
		    }
    }
  	for(int i=0;i<n;i++)
	 {
	      for(int j=0;j<n;j++)
	    	{
	     	 printf("%d ",a[i][j]);
		     b[j][i]=a[i][j];
	         }
	          printf("\n");
     } 
		    printf("\n"); 
	for(int i=0;i<n;i++)
	  {
	 	  for(int j=0;j<n;j++)
	 	 {
	 	 	if(i%2==0)
		    printf("%d ",b[i][j]);
		    else
		    { 
		    sort(b[i],c);break; 
			}
		 }
		 printf("\n");
	 }
 return 0;
}



