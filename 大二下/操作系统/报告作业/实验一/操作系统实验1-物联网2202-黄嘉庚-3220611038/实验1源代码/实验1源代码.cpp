#include "bits/stdc++.h"
using namespace std;
//第一题：设计一个按优先数调度算法实现处理器调度的进程。
// 定义进程控制块（PCB）结构
struct PCB {
    string processName;  // 进程名
    int requiredTime;    // 要求运行时间
    int remainingTime;   // 剩余运行时间
    int priority;        // 优先数
    char status;         // 状态：R-就绪，E-结束

    // 构造函数
    PCB(string name, int time, int prio)
            : processName(name), requiredTime(time), remainingTime(time), priority(prio), status('R') {

    }
};

// 比较函数，用于根据优先数对进程进行排序
bool comparePriority(const PCB a, const PCB b) {
    return a.priority > b.priority;
}

// 生成随机数
int getRandomNumber(int min, int max) {
    return rand() % (max - min + 1) + min;
}

// 主函数
int main() {

    // 初始化随机数种子
    srand(time(NULL));

    // 初始化进程列表
    list<PCB> processes;
    list<PCB> processes1;

    // 自动生成五个进程的内容
    for (int i = 1; i <= 5; i++) {
        string name = "P" + to_string(i);
        int requiredTime = getRandomNumber(1, 10); // 生成1到10之间的随机要求运行时间
        int priority = getRandomNumber(1, 10); // 生成1到10之间的随机优先数

        PCB process(name, requiredTime, priority);
        processes.push_back(process);
    }
    cout << "*********************************************************************************"  << endl;
    // 打印生成的五个进程的内容
    for (const PCB proc : processes) {    //通过引用的方式表示对processes列表中的每个元素进行遍历，并且不会修改这些元素的值。
        cout << "进程名: " << proc.processName
             << ", 要求运行时间: " << proc.requiredTime
             << ", 优先级: " << proc.priority << endl;
    }


    // 循环，直到所有进程都结束
    while (!processes.empty()) {
        // 根据优先数对进程进行排序
        processes.sort(comparePriority);

        // 选择优先数最高的进程
        PCB currentProcess = processes.front();
        cout << "*********************************************************************************"  << endl;
        cout << "运行进程: " << currentProcess.processName << endl;

        // 模拟进程运行
        currentProcess.priority--;
        currentProcess.remainingTime--;

        // 检查进程是否完成
        if (currentProcess.remainingTime == 0) {
            currentProcess.status = 'E'; // 标记为结束
            cout << "进程 " << currentProcess.processName << "处理完成." << endl;
            processes1.push_back(currentProcess);
            processes.pop_front(); // 从列表中移除

        } else {
            // 将进程重新加入队列
            PCB temp = currentProcess;
            processes.pop_front();
            processes.push_front(temp);
        }

        // 打印当前所有进程的状态
        cout << "当前所有进程的状态:\n";


        for (const PCB proc : processes) {
            cout << "进程名: " << proc.processName
                 << ", 要求运行时间: " << proc.requiredTime
                 << ", 剩余运行时间: " << proc.remainingTime
                 << ", 优先级： " << proc.priority
                 << ", 状态: " << proc.status << endl;
        }
        for (const PCB proc : processes1) {
            cout << "进程名: " << proc.processName
                 << ", 要求运行时间: " << proc.requiredTime
                 << ", 剩余运行时间: " << proc.remainingTime
                 << ", 优先级： " << proc.priority
                 << ", 状态: " << proc.status << endl;
        }
    }
    cout << "*********************************************************************************"  << endl;
    cout<<"本次优先数调度算法实现处理器调度模拟完成"<<endl;
    return 0;
}
