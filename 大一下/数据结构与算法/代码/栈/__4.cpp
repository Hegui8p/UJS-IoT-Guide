#include<iostream>
#include<stdlib.h>
#define N 12
typedef struct
{
	int data[N];
	int top1,top2;
 } dstack;
 void instack(dstack *&s)
 {
 	int n,i;
 	s=(dstack *)malloc(sizeof(dstack));
 	   s->top1 =-1;
       s->top2 =N;
     scanf("%d",&n);
    	if(s->top1 ==-1)
     	printf("stack1:empty\n");
 	    if(s->top2 ==N)
        printf("stack2:empty\n");
 	for(i=1;i<n;i++)
 	{
 		if(i%2!=0)
 		{
 			if(s->top1==s->top2-1)
	    	 {
	         	 printf("full\n");
	       	 break;       
           	}
	     	++s->top1;
	        s->data [s->top1]=i;
     	}
   } 
   	for(i=1;i<n;i++)
   	{
		  if(i%2==0)
	     	{ 
	     	 if(s->top1==s->top2-1)
		         {
		          printf("full\n");
		         break;    
	             }
	           --s->top2;
	            s->data [s->top2]=i;
	         }
	 }

}
 bool pop1(dstack *&s,int &e)
 {
 	if(s->top1 ==-1)
 	{
 	 printf("error\n");
   return false;
  }
 	e=s->data [s->top1];
 	s->top1 --;
 	printf("%d\n",e);
 	if(s->top2 ==N)
	 {
 	 printf("error\n");
    return false;
	}
 	e=s->data [s->top2];
 	s->top2 ++;
 	printf("%d\n",e);
 }
 void outstack(dstack *s)
 {
 	if(s->top1 ==-1)
     	printf("stack1:empty\n");
 	    if(s->top2 ==N)
        printf("stack2:empty\n");
    if(s->top1 !=-1||s->top2 !=N)
    {
    	printf("stack1:");
    	for(;s->top1>=0;s->top1--)
    	{
    		printf("%d ",s->data[s->top1]);
		}
		printf("\n");
		printf("stack2:");
		for(;s->top2<N;s->top2++)
		{
			printf("%d ",s->data[s->top2]);
		}
		printf("\n");
	}
 }
int main()
{
     dstack *s;
     int e;
     instack(s);
     pop1(s,e);
     outstack(s);
}
   


