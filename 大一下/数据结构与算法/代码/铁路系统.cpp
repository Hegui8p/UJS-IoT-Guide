#include<stdio.h>
#include<stdlib.h>
#define INF 32565
#include<string.h>
#include<math.h>//数学函数相关
#include<windows.h>//清屏函数头文件 
#include<time.h>//调用并显示当前时间 
typedef struct anode         //边表 
{
   	int vex;     //连接的顶点
	struct anode *next; 
}arcnode;
typedef struct vnode   //顶点 
{
	int data;
	arcnode * firstarc;  //指向第一条边 
}vnode;
typedef struct
{
	vnode vex[10];     //顶点数组
	int n,e; 
	char vexs[10];         //存储图中顶点数据
    int edges[10][10];      //二维数组，记录顶点之间的关系
 }adjgraph;

int aa[20][3]={};
void DispGraphAdjList(adjgraph *g)
{
	int i;
	arcnode *p;
	printf("图的邻接表表示如下\n");
	printf("%6s%8s%12s\n","编号","顶点","相邻边编号");
	for(i=0;i< g->n;i++)
	{
		printf("%4d %8c",i+1,g->vex[i].data);//
		for(p=g->vex[i].firstarc;p!=NULL;p=p->next)
		printf("%4d",p->vex+1);
		printf("\n");
	}
}
 void printfgraph(adjgraph *g)
{
	int j,k;
	for(j=0;j<g->n;j++)
	for(k=0;k<g->n;k++)
	{
		printf("%7d ",g->edges[j][k]);
		if(k==g->n-1)
		printf("\n");
	}
}
void city()
{
		printf("***************铁路咨询系统***************** \n");
	    printf("   城市1：北京\n");
	    printf("   城市2：上海\n");
	    printf("   城市3：广州\n");
	    printf("   城市4：深圳\n");
		printf("   城市5：文安\n");
		printf("   城市6：沧州\n");
		printf("   城市7：唐山\n");
		printf("   城市8：保定\n");
		printf("   城市9：石家庄\n");
		printf("   城市10：蠡县\n");
	    printf("============================================ \n");		
}
/*void creata(adjgraph *g,int nn,int ee,int aa[][3])
{
	 int i,j,k;
	 arcnode *p;
	 for(j=0;j<g->n;j++)     //邻接矩阵初始化 
     for(k=0;k<g->n;k++)
	  if (j == k)
    	g->edges[j][k] = 0;
	  else
		g->edges[j][k] = INF; 
	   int  v1,v2,money;           //邻接矩阵赋值 
	   
      for(i=0;i<g->e;i++)        //邻接矩阵赋值 
      {
      	v1=aa[i][1];v2=aa[i][2];money=aa[i][3];
      	g->edges[v1-1][v2-1]=money;
	  }
	  for(i=0;i<g->n;i++)         //邻接表赋值 
    	g->vex[i].firstarc=NULL;
	    for(i=0;i<g->n;i++)
	{
		for(j=g->n-1;j>=0;j--)
		if(g->edges[i][j]!=0&&g->edges[i][j]!=INF)
		{
			p=(arcnode *)malloc(sizeof(arcnode));
			p->vex=j;
			p->next=g->vex[i].firstarc;
			g->vex[i].firstarc=p;
		}
	}
}*/
void creatb(adjgraph *g)
{
	printf("请输入城市数和路线数:\n");
     scanf("%d%d",&g->n,&g->e);
   	 int i,j,k;
	 arcnode *p;
	 for(j=0;j<g->n;j++)     //邻接矩阵初始化 
     for(k=0;k<g->n;k++)
	  if (j == k)
    	g->edges[j][k] = 0;
	  else
		g->edges[j][k] = INF; 
	   int  v1,v2,money;           //邻接矩阵赋值 
	   printf("请依次输入城市名1，城市名2，路费：\n");
      for(i=0;i<g->e;i++)        //邻接矩阵赋值 
      {
      	scanf("%d%d%d",&v1,&v2,&money);
      	g->edges[v1-1][v2-1]=money;
	  }
	for(i=0;i<g->n;i++)         //邻接表赋值 
	g->vex[i].firstarc=NULL;
	for(i=0;i<g->n;i++)
	{
		for(j=g->n-1;j>=0;j--)
		if(g->edges[i][j]!=0&&g->edges[i][j]!=INF)
		{
			p=(arcnode *)malloc(sizeof(arcnode));
			p->vex=j;
			p->next=g->vex[i].firstarc;
			g->vex[i].firstarc=p;
		}
	}
}
void function1(adjgraph *g)         //进行图的初始化操作 
{
	city();
	int choice=0;
	printf("需要系统提供线路请按1,需要手动输入线路请按2:\n");
	scanf("%d",&choice);
	switch(choice)
	{
	case 1:{
	//	creata(g,nn,ee,aa[20][3]);     //定义全局变量作为系统初始化的图数据 
	    printf("ll！！！"); 
		break;
	}
	case 2:{
		creatb(g);
		printfgraph(g);
		 DispGraphAdjList(g);
        printf("建图完成！");
		break;
	}
	if(choice!=1&&choice!=2){
		printf("错误的输入！！");
		break; 
	}
}
}
/*void function2()
{
	FILE *fp;
	if(NULL==(fp=fopen("E:\\1.txt","r")))//"r"表示只读文件，这一步用来打开文件，还有其他操作请百度搜索
	{
		printf("error\n");
		exit(1);
	}
	char ch;
	while(EOF!=(ch=fgetc(fp)))//这一步用fgetc对文件进行一个遍历，!=EOF意为遍历到末尾
	{
		printf("%c",ch);       //这里是用while循环进行遍历时就将汉字一个个的存入数组 
	}
	fclose(fp);         
	return 0;       //这里关闭文件	
 } */
void function2()
{
	
}
void menu()  //菜单功能
{
	time_t t;
	struct tm* p;
	time(&t);
	p = gmtime(&t);
	printf("**-------------%d年%02d月%02d日-------------**\n", 1900 + p->tm_year, 1 + p->tm_mon, p->tm_mday);
	printf("**----------------%02d时%02d分----------------**\n", 8 + p->tm_hour, p->tm_min);
	printf("********************************************\n");
	printf("***************铁路咨询系统***************** \n");
	printf("============================================ \n");
	printf("1.选择初始化或者手动输入查询线路\n");
	printf("2.显示所有车次信息 \n");
	printf("3.查询某一车站信息\n");
	printf("4.查询两城市间路径、花费及转乘信息\n");
	printf("5.查询两城市间最短时间信息\n");
	printf("6.查询两城市间所有可搭乘信息\n");
	printf("7.查询所查城市最快发车车次信息\n");
	printf("8.退出铁路咨询系统\n");
	printf("============================================ \n");
	printf("请选择: 1 、2、3、4、5、6、7、8\n");
 } 
 void Printflove() {//打印爱心 
	float a, x, y;
	for (y = 1.5f; y > -1.5f; y -= 0.1f) {
		for (x = -1.5f; x < 1.5f; x += 0.05f) {
			a = x * x + y * y - 1;
			char ch = a * a * a - x * x * y * y * y <= 0.0f ? '*' : ' ';
			putchar(ch);
		}
		printf("\n");
	
	}
}
 
void Goodbye() {//结束程序 
	
	Printflove();
	printf("**********************************************\n");
	printf("**                                          **\n");
	printf("**        欢迎下次使用！~再见！~~           **\n");
	printf("**                                          **\n");
	printf("**********************************************\n");
	exit(0);
}
int main()
{
	 
	adjgraph g;
	g.n=10;
	g.e=20;
    //printfgraph(&g);
   // DispGraphAdjList(&g); 
	menu();       //菜单 
	int me;             //输入想要使用的功能 
	scanf("%d",&me); 
	switch (me){
            case 1:{
                function1(&g); 
               
                break;
            }
            case 2:{
                //function2();
                printf("功能未开放！");
                break;
            }
            case 3:{
                //function3();
                printf("功能未开放！");
                break;
            }
            case 4:{
                //function4();
                printf("功能未开放！");
                break;
            }
            case 5:{
                //function5(); 
                printf("功能未开放！");
                break;
            }
            case 6:{
                //function6();
                printf("功能未开放！");
                //printf("");
                break;
            }
            case 7:{
            	//function7();
            	printf("功能未开放！");
				break;
			} 
			
        if (me==8) {
        	printf("成功推出"); 
			break; 
		if(me>8){
			printf("无效的指令");
			break;
		}
		}
} Goodbye();
}


