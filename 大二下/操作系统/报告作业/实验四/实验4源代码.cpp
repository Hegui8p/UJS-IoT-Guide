#include <stdio.h>
#include <stdlib.h>
#include<math.h>
#define IOnum 10 // 模拟IO表最大长度
#define  MAXZhu 199 //最大柱面号
 
struct IO_table {
    char Pname; // 进程名
    int Zhu;    // 柱面号
    int Ci;     // 磁头号
    int Sha;    // 扇区号(物理记录)
} IO_table[IOnum], My_disk; // My_disk用于存储每次调度前的上一次访问磁盘的位置

int more_My_disk[IOnum] = {-1}; // 存储柱面号大于当前柱面号的数组
int more_length = 0;            // 数组有效长度
int less_My_disk[IOnum] = {-1};  // 存储柱面号小于当前柱面号的数组
int less_length = 0;             // 数组有效长度

int processNum = 0; // 存储当前IO表中进程总数
int Move_direct = 1;  // 移臂方向标识符 1表示向内 0表示向外移动 判断左右选择电梯初始方向 


void Move_direct_0_1(){
	int i = 0;
	int between_min=65535;//二者间距最小的值   57
	int min=65535; 

	for(i=0;i<IOnum;i++)
	{
		if(fabs(IO_table[i].Zhu-My_disk.Zhu)<min)
		{
			min=fabs(IO_table[i].Zhu-My_disk.Zhu);
			between_min=IO_table[i].Zhu;
		}
			
	}
	if(between_min<My_disk.Zhu)
	{
		Move_direct=0;
	}
	else
	{
		Move_direct=1;
	} 
	
} 
void IO_table_init() // IO请求表初始化
{
    for (int i = 0; i < IOnum; i++) { // 初始化未使用时表内各项数据均为-1
        IO_table[i].Pname = '-';
        IO_table[i].Zhu = -1;
        IO_table[i].Ci = -1;
        IO_table[i].Sha = -1;
        more_My_disk[i] = -1;
        less_My_disk[i] = -1;
    }

    // 模拟预装入8条请求，顺序任意
    IO_table[0].Pname = 'A'; IO_table[0].Zhu = 53; IO_table[0].Ci = 2; IO_table[0].Sha = 1; // 第一个请求
    IO_table[1].Pname = 'B'; IO_table[1].Zhu = 105; IO_table[1].Ci = 3; IO_table[1].Sha = 2; // 第二个请求
    IO_table[2].Pname = 'C'; IO_table[2].Zhu = 147; IO_table[2].Ci = 4; IO_table[2].Sha = 3; // 第三个请求
    IO_table[3].Pname = 'D'; IO_table[3].Zhu = 57; IO_table[3].Ci = 5; IO_table[3].Sha = 4; // 第四个请求
    IO_table[4].Pname = 'E'; IO_table[4].Zhu = 44; IO_table[4].Ci = 6; IO_table[4].Sha = 5; // 第五个请求
    IO_table[5].Pname = 'F'; IO_table[5].Zhu = 11; IO_table[5].Ci = 7; IO_table[5].Sha = 6; // 第六个请求
    IO_table[6].Pname = 'G'; IO_table[6].Zhu = 186; IO_table[6].Ci = 8; IO_table[6].Sha = 7; // 第七个请求
    IO_table[7].Pname = 'H'; IO_table[7].Zhu = 184; IO_table[7].Ci = 9; IO_table[7].Sha = 0; // 第八个请求

    // 模拟预设置 My_disk的值
    My_disk.Pname = '-'; My_disk.Zhu = 56; My_disk.Ci = 1; My_disk.Sha = 0;
    
    Move_direct_0_1();//判断初始移动方向 
}



void show_IO_table() // 打印当前请求IO表
{
    printf("\n******************************************[I/O请求表]*****************************************\n");
    for (int i = 0; i < IOnum; i++) {
        if (IO_table[i].Sha != -1) { // 打印非空项
            printf("[进程名]: %c  [柱面号]: %3d  [磁头号]: %d  [扇区号]: %d\n",
                   IO_table[i].Pname, IO_table[i].Zhu, IO_table[i].Ci, IO_table[i].Sha);
        }
    }
    printf("******************************************[I/O请求表]*****************************************\n");
}

int find_inLocation() // 寻找当前IO表中第一个空闲位置,未找到则返回-1
{
    for (int i = 0; i < IOnum; i++) {
        if (IO_table[i].Zhu == -1) { // 找到IO表中第一个空下标保存并退出
            return i;
        }
    }
    return -1;
}

void add_IO_request() // 添加新请求
{
    int flag = find_inLocation();
    if (flag != -1) {
        printf("[提示]请依次输入[进程名]-[柱面号]-[磁头号]-[扇区号]:\n");
        scanf(" %c%d%d%d", &IO_table[flag].Pname, &IO_table[flag].Zhu, &IO_table[flag].Ci, &IO_table[flag].Sha);
        if(IO_table[flag].Zhu > MAXZhu)
		{
			 IO_table[flag].Pname = '-';
			 IO_table[flag].Zhu = -1;
			 IO_table[flag].Ci = -1;
			 IO_table[flag].Sha = -1;
			printf("[提示]柱面号超过最大范围，请重新输入0-199以内合法的柱面号！！！\n");
		} 
    } else {
        printf("[提示]IO表已满\n");
    }
    show_IO_table(); // 打印修改后的IO表
}

int find_zhu(int X) // 寻找是否有与X相同的柱面  找到返回其在IO表下标，未找到返回-1
{
    for (int i = 0; i < IOnum; i++) {
        if (IO_table[i].Zhu == X) { // 两柱面相同
            return i; // 找到符合条件的第一个即返回下标
        }
    }
    return -1;
}

void sort(int a[], int count) { // 冒泡排序 count为数组有效长度，排序为从小到大
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void divide_IO_table() // 将IO表按My_disk大小一分为二
{
    more_length = 0;
    less_length = 0;
    for (int i = 0; i < processNum; i++) { // 当i小于IO表有效长度时
        if (IO_table[i].Zhu > My_disk.Zhu) { // 找到柱面号大于My_disk的保存
            more_My_disk[more_length++] = IO_table[i].Zhu;
        } else if (IO_table[i].Zhu < My_disk.Zhu) { // 找到柱面号小于My_disk的保存
            less_My_disk[less_length++] = IO_table[i].Zhu;
        }
    }
}

void update_IO_table() // 更新IO表信息
{
    int flag = find_zhu(My_disk.Zhu); // 用于标识删除位置
    if (flag != -1) {
        for (int i = flag; i < IOnum - 1; i++) { // 删除非最后一个，数组整体前移
            IO_table[i] = IO_table[i + 1];
        }
        IO_table[IOnum - 1].Pname = '-';
        IO_table[IOnum - 1].Zhu = -1;
        IO_table[IOnum - 1].Ci = -1;
        IO_table[IOnum - 1].Sha = -1;
    }
}

void scheduling() // 调度程序
{
    // 先检查此时IO表中请求总数
    processNum = find_inLocation();
    if (processNum == 0) { // 请求表为空
        printf("[提示]此时IO表中无等待进程，已退出\n");
        return;
    }

    if (find_zhu(My_disk.Zhu) != -1) { // 找到与My_disk相同柱面的请求
        // 更新My_disk
        int idx = find_zhu(My_disk.Zhu);
        My_disk = IO_table[idx];
    } else { // 未找到相同柱面，采用电梯算法寻找一个合理请求
        divide_IO_table(); // 以My_disk为基准划分IO表，且保存more_My_disk/less_My_disk可作为端点判断
        // 将划分的两个数组进行排序
        sort(more_My_disk, more_length);
        sort(less_My_disk, less_length);
        if (Move_direct == 1) { // 移臂为1表示此时向内
            if (more_length != 0) { // 即存在比My_disk还大的柱面号
                My_disk = IO_table[find_zhu(more_My_disk[0])];
            } else { // 不存在比My_disk还大的柱面号，需变向
                Move_direct = 0; // 移臂方向改为向外
                My_disk = IO_table[find_zhu(less_My_disk[less_length - 1])];
            }
        } else { // 移臂为0表示此时向外
            if (less_length != 0) { // 即存在比My_disk还小的柱面号
                My_disk = IO_table[find_zhu(less_My_disk[less_length - 1])];
            } else { // 不存在比My_disk还小的柱面号，需变向
                Move_direct = 1; // 移臂方向改为向内
                My_disk = IO_table[find_zhu(more_My_disk[0])];
            }
        }
    }

       if (Move_direct == 1)
          printf("[方向]: 向柱面大的方向移动\n");
   	   else
          printf("[方向]: 向柱面小的方向移动\n");

       printf("\n[提示]当前选中进程: My_disk\n");
       printf("                             ______________\n");
       printf("                            |[进程名]:%c  |\n", My_disk.Pname);
       printf("                            |[柱面号]:%d |\n", My_disk.Zhu);
       printf("                            |[磁头号]:%d  |\n", My_disk.Ci);
       printf("                            |[扇区号]:%d  |\n", My_disk.Sha);
       printf("                             ______________\n");
 
    // 更新IO表，即删除此次访问项
    update_IO_table();
    // 重置各项辅助参数
     more_length = 0;
     less_length = 0;
     for (int i = 0; i < IOnum; i++) 
	 {
        more_My_disk[i] = -1;
        less_My_disk[i] = -1;
     }
    // 打印本次执行后IO表
    show_IO_table();
}

int main()
{
    IO_table_init(); // 初始化
    show_IO_table(); // 打印初始IO请求表

    int select = -1; // 选择标识符
    printf("[提示]请选择要执行的操作--    0:驱动调度   1:接收进程           ");
    scanf("%d", &select);

    while (1) {
        printf("[提示]当前磁盘位置: [进程名]: %c  [柱面号]: %3d  [磁头号]: %d  [扇区号]: %d\n",
               My_disk.Pname, My_disk.Zhu, My_disk.Ci, My_disk.Sha);

        if (select == 0)
            scheduling(); // 调用驱动程序
        else if (select == 1)
            add_IO_request(); // 接受进程

        printf("[提示]请选择要执行的操作--   0:驱动调度   1:接收进程           ");
        scanf("%d", &select);
    }

    return 0;
}

