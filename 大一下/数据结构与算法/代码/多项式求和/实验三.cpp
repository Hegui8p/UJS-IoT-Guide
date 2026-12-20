#include<iostream>
#include<stdlib.h>
typedef struct node
{
	int coef,exp;
	struct node *next;
}lnode;
void creatlist(lnode * &l)
{
	int coef,exp; 
	lnode *r,*s;
	l=(lnode *)malloc(sizeof(lnode));
	r=l;
	for(int i=0;i<100;i++)
	{   scanf("%d",&coef);
	    if(coef==-100)  break;
	    scanf("%d",&exp);
	    if(exp==-100) break;
		s=(lnode *)malloc(sizeof(lnode));
		s->coef =coef;
		s->exp =exp;
		r->next=s;
		r=s;
	}
	r->next =NULL;
}
void displist(lnode *l)
{
	lnode *p=l->next;
	
	while(p!=NULL)
	{
		printf("%d %d ",p->coef ,p->exp);
		p=p->next;
	}
	printf("\n");
}
void comp(lnode *&l1,lnode *l2)
{
	int x;
	lnode *p=l1->next ,*q=l2->next;//p q分别 指向头节点 
	lnode *pre1=l1;lnode *pre2=l2;  //设两个pre记录p,q 
	while(p&&q)                   //p或q不为空就终止 
{  
   
	if(p->exp<q->exp)              //p比q次数低  q不动，p后移； 
	{
		pre1=p;            //先变pre1 
		p=p->next;
	
	}
	 else if(p->exp>q->exp)          //p比q的次数高 
	{
		pre1->next=q;          //pre1指向q 
		pre2->next=q->next ;      //pre2指向下一个q  gai
		q->next=p;             //q指向p  完成插入 
		pre1=q;    
		q=pre2->next ;         //q向后移动     
	}
	else if(p->exp==q->exp)        
	{
		if((x=p->coef+q->coef)==0)
		{
			pre1->next =p->next;   //跳过p； 
			free (p);              
			p=pre1->next;         //p后移 
			pre2->next =q->next ;
			free (q); 
			q=pre2->next;          //q后移 
		}
		else
		{
			p->coef =p->coef +q->coef ;
			pre2->next=q->next ;   
			free(q);
			q=pre2->next ; //q后移 
		    pre1=p;  //p后移   改 
			p=p->next;
		  
		}          
	}
}
   if(q==NULL) ;
   else if(p==NULL) 
   {
      p=q; 
      pre1->next=p;
     
   }
}
void printfnode(lnode *l)
{
	lnode *p=l->next;
	if(p==NULL)
	printf("0"); 
	while(p!=NULL)
	{
		printf("%d %d ",p->coef ,p->exp);
		p=p->next;
	}
	printf("\n");
}
int main()
{
	lnode *l1,*l2;
	creatlist(l1);
	creatlist(l2);
	//displist(l1);
	//displist(l2);
	comp(l1,l2);
	printfnode(l1);
}








