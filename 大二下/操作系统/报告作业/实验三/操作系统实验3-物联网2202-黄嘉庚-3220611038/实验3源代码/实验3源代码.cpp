#include<stdio.h>
#include<bits/stdc++.h>
#include<string.h>
#define SizeOfPage 100
#define SizeOfBlock 128
#define M 7
#define MM 4
using namespace std;
int nowtime=0;
struct info
{
	bool dirty;//页号 
	bool flag; //标志 
	long block;	//主存块号 
	long disk;//在磁盘上位置 
	long repair;//修改位 
	int timed;
}pagelist[SizeOfPage];

long po;
long poo=0;
long P[M]; //页面队列
int tim[8];

void init1()        //已经存入的页表内容 
{
	pagelist[0].flag=1;
	pagelist[0].block=5;
	pagelist[0].disk=011;
	
	pagelist[1].flag=1;
	pagelist[1].block=8;
	pagelist[1].disk=012;
	
	pagelist[2].flag=1;
	pagelist[2].block=9;
	pagelist[2].disk=013;
		
	pagelist[3].flag=1;
	pagelist[3].block=1;
	pagelist[3].disk=021;	
	
	pagelist[4].flag=0;
	pagelist[4].disk=022;
	
	pagelist[5].flag=0;
	pagelist[5].disk=023;
	
	pagelist[6].flag=0;
	pagelist[6].disk=121;

}

void work1()
{
	 bool stop=0;
	 long p,q;
	 char s[128];
	 do
	 {
	 	printf("请输入指令页号和单元号:\n");
	 	if(scanf("%ld %ld",&p,&q)!=2)   //输入多了会直接推出程序 
	 	{
	 		scanf("%s",s);
	 		if(strcmp(s,"exit")==0)
	 		{
	 			stop=1;
			}
		}
		else
        {
            if(pagelist[p].flag)         
            {
                printf("绝对地址=%ld\n",pagelist[p].block*SizeOfBlock+q);  //页号存在计算地址 
            }
            else
            {
                printf("*%ld\n",p);                           //页号不存在  输出*页号 表述一次中断产生 
            }
        }
    }while(!stop);      
}


void show()
{
	printf("数组P的值为:\n");       //显示当前页表 
    for(int i=0;i<M;i++)    
    {
        printf("P[%ld]=%ld\n",i,P[i]);
    }

}
void show1()
{
	printf("数组P的值为:\n");       //显示当前页表 
    for(int i=0;i<MM;i++)    
    {
        printf("P[%ld]=%ld   time=%d\n",i,P[i],tim[i]);
    }

}
void init2()
{
	po=0;
	P[0]=0;P[1]=1;P[2]=2;P[3]=3;P[4]=65535;P[5]=65535;P[6]=65535;
	pagelist[0].flag=1;
	pagelist[0].block=5;
	pagelist[0].disk=011;
	pagelist[0].repair=0;
	
	pagelist[1].flag=1;
	pagelist[1].block=8;
	pagelist[1].disk=012;
	pagelist[1].repair=0;
	
	pagelist[2].flag=1;
	pagelist[2].block=9;
	pagelist[2].disk=013;
	pagelist[2].repair=0;
		
	pagelist[3].flag=1;
	pagelist[3].block=1;
	pagelist[3].disk=021;	
	pagelist[3].repair=0;
	
	pagelist[4].flag=0;
	pagelist[4].disk=022;
	pagelist[4].repair=0;
	
	pagelist[5].flag=0;
	pagelist[5].disk=023;
	pagelist[5].repair=0;
	
	pagelist[6].flag=0;
	pagelist[6].disk=121;
	pagelist[6].repair=0;
}

void work2()
{
	long p,q,i;       //令的页号、单元号
    char s[100];
    bool stop=0;
    do 
    {
    	printf("********************************\n");
        printf("请输入指令的页号、单元号:\n");
        if(scanf("%ld%ld",&p,&q)!=2)
        {
            scanf("%s",s);
            if(strcmp(s,"exit")==0)
            {
                stop=1;
            }
        }
        else
        {
            if(pagelist[p].flag)
            {
            //	printf("%d\n",pagelist[p].repair);
                printf("绝对地址=%ld\n",pagelist[p].block*SizeOfBlock+q);
                if(pagelist[p].repair==0)
                {
                	pagelist[p].repair=1;  // 修改过 
               		cout<<"对已经在页表的页面进行修改  repair 0->1"<<endl; 
				}
				else 
				{
					cout<<"对已经在页表的页面进行修改   repair 1->1"<<endl; 
				}

                show(); 
            }
            else
            {
            	if(pagelist[4].flag==0)
				{
            		printf("页表空缺 可直接进入页表  in%ld\n",p);
            		P[4]=p;
					pagelist[p].block=pagelist[4].block;
	                pagelist[4].flag=1; 
	                pagelist[p].repair=0;
				     show();        
				}
				else if(pagelist[5].flag==0)
				{
            		printf("页表空缺 可直接进入页表  in%ld\n",p);
            		P[5]=p;
					pagelist[p].block=pagelist[5].block;
	                pagelist[5].flag=1; 
	                pagelist[p].repair=0;  
					   show();      
				}
				else if(pagelist[6].flag==0)
				{
            		printf("页表空缺 可直接进入页表  in%ld\n",p);
            		P[6]=p;
					pagelist[p].block=pagelist[6].block;
	                pagelist[6].flag=1; 
	                pagelist[p].repair=0;   
					   show();     
				}
            	else
				{
	                pagelist[P[po]].flag=0; 
	                printf("out%ld\n",P[po]); 
	                printf("in%ld\n",p);      
	                pagelist[p].block=pagelist[P[po]].block;
	                pagelist[p].flag=1; 
	                pagelist[p].repair=0; 
	                P[po]=p;  
	                po=(po+1)%M;  
	                show(); 
				}
            }
        }
    }while(!stop);
    
   show(); 
}

void init3()        //已经存入的页表内容 
{
	po=0;
	P[0]=0;P[1]=1;P[2]=2;P[3]=3;P[4]=65535;P[5]=65535;P[6]=65535;
	pagelist[0].flag=1;
	pagelist[0].block=5;
	pagelist[0].disk=011;
	
	pagelist[1].flag=1;
	pagelist[1].block=8;
	pagelist[1].disk=012;
	
	pagelist[2].flag=1;
	pagelist[2].block=9;
	pagelist[2].disk=013;
		
	pagelist[3].flag=1;
	pagelist[3].block=1;
	pagelist[3].disk=021;
	 // 初始化时间戳数组
    for (int i = 0; i < 4; i++)
    {
        tim[i] = 0;
    }
}

void work3()
{
	long p,q,i;       //令的页号、单元号
    char s[100];
    bool stop=0;
    do 
    {
    	nowtime++;
    	printf("********************************\n");
        printf("请输入指令的页号、单元号:\n");
        if(scanf("%ld%ld",&p,&q)!=2)
        {
            scanf("%s",s);
            if(strcmp(s,"exit")==0)
            {
                stop=1;
            }
        }
        else
        {
            if(pagelist[p].flag)
            {
            	pagelist[p].timed=nowtime;
            	//printf("%d\n",pagelist[p].repair);
                printf("绝对地址=%ld\n",pagelist[p].block*SizeOfBlock+q);
                if(pagelist[p].repair==0)
                {
                	pagelist[p].repair=1;  // 修改过 
               		cout<<"对已经在页表的页面进行修改  repair 0->1"<<endl; 
				}
				else 
				{
					cout<<"对已经在页表的页面进行修改   repair 1->1"<<endl; 
				}
				 for(int i=0;i<4;i++)
                {
                	if(P[i]==p)
                	tim[i]=pagelist[p].timed;
                }
                show1(); 
            }
            else
            {
	                // LRU页面调度算法
                int lru_page = 0;
                int min=1000;
                for(int i=0;i<4;i++)
                {
                tim[i]=pagelist[P[i]].timed;
                	if(tim[i]<min)
                	{
                		min=tim[i];
                		po=i;
					}
				}
//			    for(int i=0;i<4;i++)
//                {
//                  printf("%d ",tim[i]);
//				}
                pagelist[P[po]].flag = 0;
                printf("out%ld\n",P[po]);
                printf("in%ld\n", p);
                pagelist[p].block = pagelist[P[po]].block;
                pagelist[p].flag = 1;
                pagelist[p].repair = 0;
                P[po] = p;
//                po = (po + 1) % M;
                show1();
            }
        }
    }while(!stop);
}
	

int main()
{
   	int se;
	do
    {
    printf("请选择题号(1/2/3):");
    scanf("%ld",&se);
        if(se==1)      //如果se=1，说明选择的是模拟分页式存储管理中硬件的地址转换和产生缺页中断
        {
            init1();   
            work1();   
        }
        else if(se==2) //如果se=2 选择FIFO算法
        {
            init2();  
            work2(); 
        }  
		else
		{
			 init3();  
             work3(); 
		}      
        
    }while(1);	
	return 0;
}
