#include<stdio.h>
#include<bits/stdc++.h>
#include<string.h>
#include <iostream>
#include <cstdlib>
#include <ctime>
#define SizeOfPage 100
#define SizeOfBlock 128
#define M 4
#define NUM 10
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
long P[M]; //页面队列
int tim[8];
int num=NUM;
int array1[10];     //p页面数组
int array2[10];     //q单元号地址 
int misspage=0;
double missrate=0;
double num_of_she=0;
void show1()
{
	printf("数组P的值为:\n");       //显示当前页表 
    for(int i=0;i<M;i++)    
    {
        printf("P[%ld]=%ld   time=%d\n",i,P[i],tim[i]);
    }

}

void init()        //已经存入的页表内容 
{
	
	 srand(time(NULL));

    // 生成第一个页面数组（范围0-99）
 
    for (int i = 0; i < 10; i++) {
        array1[i] = rand() % 6; // 生成0-99的随机数
    }
    // 生成第二个单元号数组（范围0-127）
    for (int i = 0; i < 10; i++) {
        array2[i] = rand() % 128; // 生成0-127的随机数
    }

	po=0;
	P[0]=0;P[1]=1;P[2]=2;P[3]=3;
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

void work()
{
	long p,q,i;       //令的页号、单元号
    char s[100];
    bool stop=0;
    while(num--) 
    {
    	num_of_she++;
    	nowtime++;
    	missrate=misspage/num_of_she;
    	printf("*****************缺页次数：%d*****************\n",misspage);
    	printf("*****************缺页中断率：%.2f%%****************\n",missrate*100);
        p=array1[num-1];
        q=array2[num-1];
     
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
            	misspage++;    //缺页 
	                // LRU页面调度算法
                int lru_page = 0;
				int min = tim[0];
				for(int i = 1; i < 4; i++)
				{
				    if(tim[i] < min)
				    {
				        min = tim[i];
				        lru_page = i;
				    }
				}
				
				pagelist[P[lru_page]].flag = 0;
				printf("out%ld\n", P[lru_page]);
				printf("in%ld\n", p);
				pagelist[p].block = pagelist[P[lru_page]].block;
				pagelist[p].flag = 1;
				pagelist[p].repair = 0;
				P[lru_page] = p;
                show1();
            }
        
    }
}
	

int main()
{
   	int se;
	do
    {
    printf("按1表示程序开始:");
    scanf("%ld",&se);
        if(se==1)      //如果se=1，说明选择的是模拟分页式存储管理中硬件的地址转换和产生缺页中断
		{
			 init();  
             work(); 
		}      
        
    }while(1);	
	return 0;
}
