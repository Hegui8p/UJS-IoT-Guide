#include <bits/stdc++.h>
#include <cstdlib>
#include <ctime>

#define SizeOfPage 100
#define SizeOfBlock 128
#define M 4
#define MM 2
#define NUM 10
using namespace std;

int nowtime = 0; // 当前时间，用于LRU算法的时间戳

struct info {
    bool dirty;      // 修改位
    bool flag;       // 标志位，表示是否在主存中
    long block;      // 主存块号
    long disk;       // 在磁盘上的位置
    long repair;     // 修改位
    int timed;       // 时间戳，用于LRU算法
};

info pagelist[SizeOfPage]; // 页表
long po;
long P[M];                 // 页面队列，用于保存当前在主存中的页号
int tim[M];                // 保存每个页面最近使用的时间戳，用于LRU算法
int num = NUM;             // 访问次数
int array1[10];            // p页面数组
int array2[10];            // q单元号地址
int misspage = 0;          // 缺页次数
double missrate = 0;       // 缺页中断率
double num_of_she = 0;     // 已经执行的命令数
unordered_map<int, int> cache;  // 页表Cache

void showCache() {
    printf("********************cache*********************\n");
    printf("Cache中的页表项:\n");
    for (const auto& entry : cache) {
        printf("页号=%d   time=%d\n", entry.first,entry.second);
    }
    printf("********************cache*********************\n");
}

void showPageTable() {

    printf("数组P的值为:\n");
    for (int i = 0; i < M; i++) {
        printf("P[%d]=%ld   time=%d\n", i, P[i], tim[i]);

    }
}

void init() {
    srand(time(NULL));

    // 生成第一个页面数组（范围0-5）
    for (int i = 0; i < 10; i++) {
        array1[i] = rand() % 6;
    }
    // 生成第二个单元号数组（范围0-127）
    for (int i = 0; i < 10; i++) {
        array2[i] = rand() % 128;
    }

    po = 0;
    P[0] = 0; P[1] = 1; P[2] = 2; P[3] = 3;
    pagelist[0].flag = 1;
    pagelist[0].block = 5;
    pagelist[0].disk = 011;

    pagelist[1].flag = 1;
    pagelist[1].block = 8;
    pagelist[1].disk = 012;

    pagelist[2].flag = 1;
    pagelist[2].block = 9;
    pagelist[2].disk = 013;

    pagelist[3].flag = 1;
    pagelist[3].block = 1;
    pagelist[3].disk = 021;

    for (int i = 0; i < M; i++) {
        tim[i] = 0;
    }
    // 初始化Cache
    for (int i = 0; i < MM; i++) {
        cache[i] = 0;
    }
}

void updateCache(int page_num, int timm) {
    // 如果缓存未满，将新的页号和块号添加到缓存中
    if (cache.size() < MM) {
        cache[page_num] = timm;
    } else {
        // 寻找缓存中最近最少使用的页面
        auto lru_page = cache.begin();
        for (auto it = cache.begin(); it != cache.end(); ++it) {
            if (it->second < lru_page->second) {
                lru_page = it;
            }
        }

        // 从缓存中删除最近最少使用的页面
        cache.erase(lru_page);

        // 将新的页号和块号添加到缓存中
        cache[page_num] = timm;
    }
}

void work() {
    long p, q;
    int ci=0;
    while (num--) {
        num_of_she++;
        nowtime++;
        ci++;
        missrate = misspage / num_of_she;
        printf("*************第%d次调度****缺页次数：%d*************\n",ci ,misspage);
        printf("*****************缺页中断率：%.2f%%****************\n", missrate * 100);

        p = array1[num];
        q = array2[num];

        // 显示当前Cache中的页表项
        showCache();

        if (cache.find(p) != cache.end()) {
            printf("Cache命中: 页号 %ld \n", p);
            cache[p]=nowtime;
            pagelist[p].timed = nowtime;
            printf("绝对地址=%ld\n", pagelist[p].block * SizeOfBlock + q);
            if (pagelist[p].repair == 0) {
                pagelist[p].repair = 1;  // 修改过
               // cout << "对cache中已有页面进行修改  repair 0->1" << endl;
            } else {
              //  cout << "对cache中已有页面进行修改  repair 1->1" << endl;
            }
            for (int i = 0; i < M; i++) {
                if (P[i] == p) {
                    tim[i] = pagelist[p].timed;
                }
            }
            showPageTable();
        } else {
            printf("Cache未命中\n");
            updateCache(p,nowtime);
            if (pagelist[p].flag) {
                pagelist[p].timed = nowtime;
                printf("绝对地址=%ld\n", pagelist[p].block * SizeOfBlock + q);
                if (pagelist[p].repair == 0) {
                    pagelist[p].repair = 1;  // 修改过
                    cout << "对页表中已有页面进行修改  repair 0->1" << endl;
                } else {
                    cout << "对页表中已有页面进行修改  repair 1->1" << endl;
                }
                for (int i = 0; i < M; i++) {
                    if (P[i] == p) {
                        tim[i] = pagelist[p].timed;
                    }
                }
                showPageTable();
            } else {
                misspage++;  // 缺页
                int lru_page = 0;
                int min_time = tim[0];
                for (int i = 1; i < M; i++) {
                    if (tim[i] < min_time) {
                        min_time = tim[i];
                        lru_page = i;
                    }
                }

                pagelist[P[lru_page]].flag = 0;
                printf("out %ld\n", P[lru_page]);
                printf("in %ld\n", p);
                pagelist[p].flag = 1;
                pagelist[p].timed = nowtime;
                pagelist[p].block = pagelist[P[lru_page]].block;
                P[lru_page] = p;
                tim[lru_page] = pagelist[p].timed;
               // cache[p] = pagelist[p].block;

                if (pagelist[p].repair == 0) {
                    pagelist[p].repair = 1;  // 修改过
                    cout << "对刚调入页表进行修改  repair 0->1" << endl;
                } else {
                    cout << "对刚调入页表进行修改  repair 1->1" << endl;
                }
                showPageTable();
            }
        }
    }
}


int main() {
    int se;
    do {
        printf("按1表示程序开始:");
        scanf("%d", &se);
        if (se == 1) {
            init();
            work();
        }
    } while (1);
    return 0;
}