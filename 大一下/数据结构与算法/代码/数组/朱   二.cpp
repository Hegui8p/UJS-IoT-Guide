#include<stdio.h>
int main()
 {
 	int n;
 	int a[200][200];
 	int b[200][200];
 	scanf("%d",&n);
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
		    a[i][j]=b[i][n-1-j] ;
		    printf("%d ",a[i][j]);
			}
		 }printf("\n"); 
	 }
}

