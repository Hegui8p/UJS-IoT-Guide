#include<stdio.h>
int sort(int a[],int n)
{
	int i,t;
	int max=a[n-1];
	if(n==1)
	return 0;
	else{
       	for(i=0;i<n;i++)
     	{
	      if(max<a[i])
        	{
            	t=max;
	            max=a[i];
              	a[i]=t;
             }
       	}
	sort(a,n-1);
    a[n-1]=max; 
    }
   
}
int main()
{
	int i,n,k;
	scanf("%d%d",&n,&k);
	int a[n];
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	sort(a,n);
	printf("%d",a[n-k]);
 } 
