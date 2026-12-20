#include<stdlib.h>
#include<ctype.h>
#include<cstring>
#include<time.h>
#include<iostream>
using namespace std;

int s1;
int s2;
int in;
int out;
int pc;
int pa[5];
int sa[5];
char B[10];
char c;
char x;


struct PCB
{
	string name;
	int status;   //1 就绪 2 等待 3 完成 0 正在运行
	int waitreason;
	int breakpoint;
};
PCB producer;
PCB consumer;
PCB* currp;



void init()
{
	s1=10;
	s2=0;
	out=0;
	in=0;
	producer.name="producer";
	producer.status=1;
	producer.waitreason=0;
	producer.breakpoint=0;
	
	consumer.name="consumer";
	consumer.status=1;
	consumer.waitreason=0;
	consumer.breakpoint=0;
	
	currp=&producer;
	pc=0;
	for(int i=0;i<=4;i++)
	{
		pa[i]=i;
		sa[i]=i;
	}
	
}

void P(int &s,int p,PCB* pcb)
{
    s=s-1;
	cout<<"mutex s"<<p<<endl;	
    if (s<0)
	{
        pcb->status=2;
        pcb->waitreason=p;
        cout<<pcb->name<<" begins waiting!\n";
    }
    else 
	{
        cout<<pcb->name<<" doesn't need waiting!\n";
        pcb->status=1;
    }

}


void V(int &s,int p,PCB* pcb)
{
	s=s+1;

	if(s<=0)
	{
		if(producer.waitreason==p)
		producer.status=1;
		else if(consumer.waitreason==p)
		consumer.status=1;
		if(currp->name=="producer")
		cout<<"consumer released";
		else
		cout<<"producer released";
	}
}

void printstate() 
{
    cout << "-----------------------------------------------\n";
    cout << "current process" << currp->name << endl;
    cout << "producer breakingpoint" << producer.breakpoint << endl;
    cout << "producer status" << producer.status << endl;
    cout << "producer waitreason" << producer.waitreason << endl;
    cout << "consumer breakingpoint" << consumer.breakpoint << endl;
    cout << "consumer status" << consumer.status << endl;
    cout << "consumer waitreason" << consumer.waitreason << endl;
    cout << "-----------------------------------------------\n";
}

void exec() 
{//模拟处理器指令执行
    int i=pc;
    int j;
    int curq;
    cout <<"current process:"<<currp->name<<endl;
    if (currp->name=="producer")
	{//现行进程为生产者？
        j=pa[i];
        curq=0;
    }
    else 
	{
        j=sa[i];
        curq=1;
    }
    pc=i+1;
    printstate();
    
	switch(j) 
    {
    case 0:
        if(curq==0)
		{//produce
            char pronum;
            cout<<"please produce a char\n";
            cin>>pronum;
            c=pronum;
            cout<<"produced!";
            currp->status=1;
        }
        else
            P(s2, 2, currp);//p(s2)
        break;
    case 1:
        if (curq==0)
            P(s1,1,currp);//p(s1)
        else {//GET
            cout<<"get goods!";
            x=B[out];
            out=(out+1)%10;
            cout<<x<<endl;
            currp->status=1;
        }
        break;
    case 2:
        if(curq==0)
		{//PUT
            cout<<"put goods!";
            B[in]=c;
            in=(in+1)%10;
            cout<<c<<endl;
            currp->status=1;
        }
        else
            V(s1,1,currp);//V(s1)
        break;
    case 3:
        if (curq==0)//V(s2)
            V(s2,2,currp);
        else
		{//consume
            cout<<"goods consumed!";
            cout<<x<<endl;
            currp->status=1;
        }
        break;
    case 4://goto 0
        pc=0;
        currp->status=1;
        cout<<"goto 0!";
        break;

    }

    if (producer.status!=3)
	{//模拟时采用人工选择的办法实现“生产者运行结束”的判断
        cout<<"Has producer finished?Y/N:";
        char st;
        cin>>st;
        if (st=='Y')
            producer.status=3;
    }

    return;
    }
void cpuwork() 
{
    while (1) 
	{
        currp->breakpoint = pc;//当前进程pcb断点为pc
        if (consumer.status!=1&&producer.status!=1)
            return;//无就绪进程
        if (consumer.status==1&&producer.status==1) 
		{
            srand(time(NULL));//随机选择一个就绪进程
            int randnum=rand()%2;
            if (randnum>=1)
                currp=&consumer;
            else
                currp=&producer; 

        }

        else if (consumer.status==1)
            currp=&consumer;
        else if(producer.status==1)
            currp=&producer;

        currp->status=0;//将现行进程改为运行态
        pc=currp->breakpoint;//现行进程pcb断点值赋值给pc
        exec();
    }
}


int main() 
{
	init();
    cpuwork();
	return 0;
}
