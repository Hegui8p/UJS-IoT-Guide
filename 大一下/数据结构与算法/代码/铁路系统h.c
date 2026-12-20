#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include<time.h>//调用并显示当前时间 
typedef struct {
    int trainNumber;
    char startCity[50];
    char endCity[50];
    char departureTime[10]; // 按 xx:xx格式存储
    char arrivalTime[10];   // 按 xx:xx 格式存储
    float totalTime;
    float price;
} Train;
typedef struct {
    char name[50];
    Train trains[50];  // 假设每个站点最多有50个车次
    int numTrains;     // 实际的车次数量
} Station;
typedef struct {
     Train path[50];  // 用于存储路径
    int pathLength;  // 路径中的列车数量
    float totalTime;  // 路径的总时间
} Route;             //功能7 
typedef struct {
    Route routes[100];  // 找到的所有路径
    int numRoutes;  // 找到的路径数量
} RouteCollection;

typedef struct {
    Station stations[50];  // 假设最多有50个站点
    int numStations;       // 实际的站点数量
  
} Graph;
// 1) 初始化系统

void add_station_and_train(Graph *g, Train *t) {// 添加站点和列车信息
	int i; 
    Station *station = NULL;
    for ( i = 0; i < g->numStations; i++) {
        if (strcmp(g->stations[i].name, t->startCity) == 0) {//站点名字等于始发站的名字 
            station = &(g->stations[i]);    //存储找到的出发站 
            break;
        }
    }

    if (station == NULL) {  //没有找到出发站  也就是没车 
        // 添加新的站点
        strcpy(g->stations[g->numStations].name, t->startCity);   //添加的城市存储到原先已经有的车次后边去 
        g->stations[g->numStations].numTrains = 0;                //新建站点的总车次为0 
        station = &(g->stations[g->numStations++]);                //录入新站点 
    }
    station->trains[station->numTrains++] = *t;                  //录入车次 
}
// 文件初始化系统
void init_system(Graph *g) {
    g->numStations = 0;  // 初始化站点数量为0
    FILE *file = fopen("railways.txt", "r");
    if (file == NULL) {
        printf("无法打开文件\n");
        return;
    }

    Train t;
    while (fscanf(file, "%d %s %s %s %s %f %f", &(t.trainNumber), t.startCity, t.endCity, 
    t.departureTime, t.arrivalTime, &(t.totalTime), &(t.price)) != EOF) {  //不空  逐个读入 
        add_station_and_train(g, &t);
    }

    fclose(file); 
    
}

// 手动初始化系统
void init_system_manual(Graph *g) {
	int i;
    int numTrains;
    printf("请输入车次数量：");
    scanf("%d", &numTrains);
    getchar(); // 吃回车  要不然后边是字符老出错 

    for ( i = 0; i < numTrains; i++) {
        Train t;
        printf("请输入第 %d 辆车的信息（列车号 出发地 目的地 出发时间 到达时间 总时长 费用）：", i + 1);
        scanf("%d %s %s %s %s %f %f", &(t.trainNumber), t.startCity, t.endCity,
              t.departureTime, t.arrivalTime, &(t.totalTime), &(t.price));
        getchar(); // 消耗换行符

        add_station_and_train(g, &t);
    }

    printf("手动输入初始化完成\n");
}

// 2) 显示列车信息
void display_train_info(Graph *g) {
	int i,j;
    printf("%-10s %-10s %-10s %-10s %-10s %-10s %-10s\n", "车次号", "始发地", "目的地", "出发时间", "到达时间", "总时长", "费用");
    for (i = 0; i < g->numStations; i++) {
        for ( j = 0; j < g->stations[i].numTrains; j++) {
            Train *t = &(g->stations[i].trains[j]);
            printf("%-10d %-10s %-10s %-10s %-10s %-10.2f %-10.2f\n",
                   t->trainNumber, t->startCity, t->endCity, t->departureTime,
                   t->arrivalTime, t->totalTime, t->price);
        }
    }
}

// 3) 查询车站信息 查询车站信息，包括站名，途径该站点的车次相关信息等
void query_station_info(Graph *g) {
	int i,j;
    char stationName[50];
    printf("请输入要查询的车站名称：");
    scanf("%s", stationName);

    int found = 0; // 用于标记是否找到车站

    printf("%-10s %-10s %-10s %-10s %-10s %-10s %-10s\n", "车次号", "始发地", "目的地", "出发时间", "到达时间", "总时长", "费用");  /////////////

    for (i = 0; i < g->numStations; i++) {
        if (strcmp(g->stations[i].name, stationName) == 0) {
            Station *station = &(g->stations[i]);          //新定义一个站存储输入的站 
            for ( j = 0; j < station->numTrains; j++) {    //将这个站的车次全部输出 
                Train *t = &(station->trains[j]);          //一车一车输出 
                printf("%-10d %-10s %-10s %-10s %-10s %-10.2f %-10.2f\n",
                       t->trainNumber, t->startCity, t->endCity, t->departureTime,
                       t->arrivalTime, t->totalTime, t->price);
            }
            found = 1;     //找到车站 
            break;
        }
    }

    if (!found) {
        printf("未找到该车站\n");
    }
}
// 4) 查询两城市间最省钱的搭乘方式
// 工具函数 打印列车路线
void print_path(Graph *g, int *previous, int start, int end) {
    if (start == end) {
        printf("%s ", g->stations[start].name);
    } else if (previous[end] == -1) {
        printf("路线不存在.\n");
    } else {
        print_path(g, previous, start, previous[end]);
         printf("->-> %s ", g->stations[end].name );
    }
}
void print_path1(Graph *g, int *previous, int start, int end) {
    if (start == end) {
        Station *station = &(g->stations[end]);          //新定义一个站存储输入的站 
        Train *t = &(station->trains[end]);                       //一车一车输出 
        printf("%-10d %-10s %-10s %-10s %-10s %-10.2f %-10.2f\n",
                       t->trainNumber, t->startCity, t->endCity, t->departureTime,
                       t->arrivalTime, t->totalTime, t->price);
    } else if (previous[end] == -1) {
        printf("路线不存在.\n");
    } else {
        print_path(g, previous, start, previous[end]);
        Station *station = &( g->stations[end]);          //新定义一个站存储输入的站 
       Train *t1= &(station->trains[previous[end]]);                       //一车一车输出 
        printf("\n%-10d %-10s %-10s %-10s %-10s %-10.2f %-10.2f\n",
                   t1->trainNumber, t1->startCity, t1->endCity, t1->departureTime,
                       t1->arrivalTime, t1->totalTime, t1->price);
       
    }
}
// 工具函数 获取找车站 
int get_station(Graph *g, char *name) {
	int i;
    for (i = 0; i < g->numStations; i++) {
        if (strcmp(g->stations[i].name, name) == 0) {  
            return i;
        }
    }
    return -1;  // 返回-1表示没有找到该城市
}

// dijkstra_price算法用于功能4
void dijkstra_price(Graph *g, int start, float *min_cost, int *previous) {
	int i,j;
    int visited[50]; // 标记站点是否已访问的数组，最多支持50个站点
    for (i = 0; i < 50; i++) {
        min_cost[i] = 32625; // 将所有费用初始化为无穷大
        visited[i] = 0; // 将所有站点标记为未访问
    }
    min_cost[start] = 0; // 设置起始站点的费用为0
    for ( i = 0; i < g->numStations; i++) {
        int curr_station = -1; // 找当前站点 
        // 在未访问的站点中找到费用最小的站点
        for (j = 0; j < g->numStations; j++) {
            if (!visited[j] && (curr_station == -1 || min_cost[j] < min_cost[curr_station])) {  //没有访问并且钱少 
                curr_station = j;                                                           //更新数据 
            }
        }
        visited[curr_station] = 1; // 标记当前站点为已访问
       
        for ( j = 0; j < g->stations[curr_station].numTrains; j++) { // 遍历当前站点的所有列车
            int dest = get_station(g, g->stations[curr_station].trains[j].endCity);// 获取目的地城市 j是车次 
            if (dest != -1 && !visited[dest]) {
                // 如果目的地站点存在且未访问过
                float new_cost = min_cost[curr_station] + g->stations[curr_station].trains[j].price;
                // 计算到达目的地站点的新费用
                if (new_cost < min_cost[dest]) {
                    // 如果新费用比目前记录的费用小，则更新费用和前驱站点
                    min_cost[dest] = new_cost;            //钱更新 
                    previous[dest] = curr_station;        //站点更新 
                }
            }
        }
    }
}


void query_cheapest_route(Graph *g, char *city1, char *city2) {
	int i;int start,end;
     start = get_station(g, city1);
     end = get_station(g, city2);
    if (start == -1 || end == -1) {
        printf("城市名无效。\n");
        return;
    }
    float min_cost[50];
    int previous[50];
    for ( i = 0; i < 50; i++) {
        previous[i] = -1;  // 将之前的所有站点初始化为-1。
    }

    dijkstra_price(g, start, min_cost, previous);

    if (min_cost[end] == 32625) {
        printf("两城市之间，没有线路\n");
        return;
    }

    printf("从 %s 到  %s 的最小花费为%.2f元\n", city1, city2, min_cost[end]);

    // 打印路线
    print_path(g, previous, start, end);
    //print_path1(g, previous, start, end);
    printf("\n");
}

// 5) 查询两城市间最省时间的搭乘方式

// dijkstra_time算法用于功能5
void dijkstra_time(Graph *g, int start, float *min_time, int *previous) {
	int i,j;
    int visited[50];
    for (i = 0; i < 50; i++) {
        min_time[i] = 32625; // 将所有时间初始化为无穷大
        visited[i] = 0; // 将所有站点标记为未访问
    }

    min_time[start] = 0;// 设置起始站点的费用为0
    for (i = 0; i < g->numStations; i++) {
        int curr_station = -1;// 找当前站点 
        for ( j = 0; j < g->numStations; j++) { // 在未访问的站点中找到费用最小的站点
            if (!visited[j] && (curr_station == -1 || min_time[j] < min_time[curr_station])) {//没有访问并且钱少 
                curr_station = j;
            }
        }

        visited[curr_station] = 1;
        for (j = 0; j < g->stations[curr_station].numTrains; j++) {// 遍历当前站点的所有列车
            int dest = get_station(g, g->stations[curr_station].trains[j].endCity);  //目的地 
            if (dest != -1 && !visited[dest]) {// 如果目的地站点存在且未访问过
                float new_time = min_time[curr_station] + g->stations[curr_station].trains[j].totalTime;  // 计算到达目的地站点的新费用
                if (new_time < min_time[dest]) {
                    min_time[dest] = new_time;
                    previous[dest] = curr_station;
                }
            }
        }
    }
}

void query_fastest_route(Graph *g, char *city1, char *city2) {
	int i;
    int start = get_station(g, city1);
    int end = get_station(g, city2);
    if (start == -1 || end == -1) {
        printf("城市名无效。\n");
        return;
    }

    float min_time[200];
    int previous[200];
    for (i = 0; i < 50; i++) {
        previous[i] = -1;  // 将之前的所有站点初始化为-1
    }
    dijkstra_time(g, start, min_time, previous);
    if (min_time[end] == 32625) {
        printf("没有找到从%s到%s的车次。\n", city1, city2);
        return;
    }

    printf("从%s到%s的最快车次的时间花费 %.2f 小时:\n", city1, city2, min_time[end]);
    print_path(g, previous, start, end);
    // print_path1(g, previous, start, end);
    printf("\n");
}

// 6) 寻找两个城市之间所有可以采用的搭乘方式
// 使用深度优先搜索DFS,,开始于出发城市，遍历所有从该城市出发的列车。
// 对于每一趟列车，将目的地设置为新的出发城市，并递归调用DFS。当到达目的城市时，将这个路径保存下来。
void DFS(Graph *g, RouteCollection *rc, char *current_city, char *end_city, Train *path, int pathLength, float totalTime) {
	int i;
	Train *t; 
	Route *r;
    if (strcmp(current_city, end_city) == 0) {         // 添加路径到路径集合中
        r = &rc->routes[rc->numRoutes++];       
        memcpy(r->path, path, 100000);               //找到这个搭乘方式后 拷贝到path 
        r->pathLength = pathLength;                   //都存到线路的结构体  一会对时间排序 输出 
        r->totalTime = totalTime;
        return;
    }

    int current_station_index = get_station(g, current_city);   //站点后移 city1后移 
    if (current_station_index == -1) {
        return;
    }

    for (i = 0; i < g->stations[current_station_index].numTrains; i++) {    //总火车遍历 
        t = &g->stations[current_station_index].trains[i];                  
        path[pathLength] = *t;                                           //火车保存  递归 
        DFS(g, rc, t->endCity, end_city, path, pathLength + 1, totalTime + t->totalTime);   //输出几条（path length）线路   时间累加 
    }
}
void find_all_routes(Graph *g, char *city1, char *city2) {
	int i,j,k;//功能6寻找两个城市之间所有可以采用的搭乘方式
    RouteCollection rc;                                      //可达总线路初始化 
    rc.numRoutes = 0;
    Train path[50];
    DFS(g, &rc, city1, city2, path, 0, 0);

    // 根据总时间对路径进行排序
    for ( i = 0; i < rc.numRoutes - 1; i++) {            //时间排序输出 
        for (j = i ; j < rc.numRoutes; j++) {
            if (rc.routes[i].totalTime > rc.routes[j].totalTime) {
                Route temp = rc.routes[i];
                rc.routes[i] = rc.routes[j];
                rc.routes[j] = temp;
            }
        }
    }
    for ( i = 0; i < rc.numRoutes; i++) {               // 打印所有的路径
        printf("路线 %d:\n", i + 1);
        for (j = 0; j < rc.routes[i].pathLength; j++) {
            Train *t = &rc.routes[i].path[j];
            printf("%d %s %s %s %s %.2f %.2f\n", t->trainNumber, t->startCity, t->endCity, 
            t->departureTime, t->arrivalTime, t->totalTime, t->price);
        }
        printf("总时间: %.2f\n\n", rc.routes[i].totalTime);
    }
}

// 7) 根据当前时间，查询出最快发出的列车及乘坐信息 
int time_to_minutes(char *time) {
    int hours, minutes;
    sscanf(time, "%d:%d", &hours, &minutes);  //解析字符串格式 
    return hours * 60 + minutes;
}

void find_next_train(Graph *g, char *city, int current_time) {
	int i;
    int start = get_station(g, city);
    if (start == -1) {
        printf("无法找到城市：%s\n", city);
        return;
    }

    Train *next_train = NULL;
    Train *train;                                                   //工作指针； 
    for (i = 0; i < g->stations[start].numTrains; i++) {           //挨个去找 
        train = &g->stations[start].trains[i];
        int departure_time = time_to_minutes(train->departureTime);
        if (departure_time >= current_time && 
            (next_train == NULL || departure_time < time_to_minutes(next_train->departureTime))) { //找到更短的到达时间就换车 
            next_train = train;
        }
    }

    if (next_train == NULL) {
        printf("没有找到从%s发出的列车\n", city);
    } else {
        printf("从%s站点开始,下一个火车的信息为:\n", city);
        printf("车次号：%d\n", next_train->trainNumber);
        printf("目的地：%s\n", next_train->endCity);
        printf("出发时间：%s\n", next_train->departureTime);
        printf("到达时间：%s\n", next_train->arrivalTime);
        printf("总时长：%.2f\n", next_train->totalTime);
        printf("费用：%.2f\n", next_train->price);
    }
}

int main() {
    Graph g;
    int choice;
	time_t t;
	struct tm* p;
	time(&t);
	p = gmtime(&t);
    init_system(&g);     //先文件初始化 
    while(1) {
   
     	printf("-----------%d年%02d月%02d日-------------\n", 1900 + p->tm_year, 1 + p->tm_mon, p->tm_mday);
	    printf("-----------%02d时%02d分-------------------\n", 8 + p->tm_hour, p->tm_min);
        printf("-------- 城市铁路交通咨询系统 --------\n");
        printf("1. 初始化系统\n");
        printf("2. 显示所有车次信息\n");
        printf("3. 查询车站信息\n");
        printf("4. 查询两城市间最省钱的搭乘方式\n");
        printf("5. 查询两城市间最省时间的搭乘方式\n");
        printf("6. 寻找两个城市之间所有可以采用的搭乘方式\n");
        printf("7. 查询最快发出的列车及乘坐信息\n");
        printf("8. 退出咨询系统\n");
        printf("--------------------------------------\n");
        printf("请输入您的选择: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("请选择初始化方式:\n");
                printf("1. 使用文本文件初始化\n");
                printf("2. 手动输入初始化内容\n");
                printf("请输入选择:");
                int initChoice;
                scanf("%d", &initChoice);
                if (initChoice == 1) {
                    init_system(&g); // 文本初始化系统
                } else if (initChoice == 2) {
                    init_system_manual(&g); // 手动初始化系统
                } else {
                    printf("无效的选择\n");
                }printf("初始化线路完成！\n"); 
                break;
            case 2:
                display_train_info(&g);
                break;
            case 3:
                query_station_info(&g);
                break;
            case 4:
            {
                char city1[50], city2[50];
                printf("请输入始发地:");
                scanf("%s", city1);
                printf("请输入目的地:");
                scanf("%s", city2);
                query_cheapest_route(&g, city1, city2);
                break;
            }
            case 5:
            {
                char city1[50], city2[50];
                printf("请输入始发地:");
                scanf("%s", city1);
                printf("请输入目的地:");
                scanf("%s", city2);
                query_fastest_route(&g, city1, city2);
                break;
            }
            case 6:
            {
                printf("请输入始发地:");
                char city1[50];
                scanf("%s", city1);
                printf("请输入目的地:");
                char city2[50];
                scanf("%s", city2);
                find_all_routes(&g, city1, city2);
                break;
            }
            case 7:
            {
            	int current_time;int m,n;
                printf("请输入始发地：");
                char city[50];
                scanf("%s", city);
               // printf("请输入当前时间:");
               //    char current_time_str[50];
               //  scanf("%s", current_time_str);
               //  current_time = time_to_minutes(current_time_str);
               m=8 + p->tm_hour;
               n=p->tm_min;
               current_time =(8 + p->tm_hour)*60+(p->tm_min);
                find_next_train(&g, city, current_time);
                break;

            }
            case 8:
                printf("退出系统\n");
                return 0;
            default:
                printf("输入无效，请重新输入\n");
        }
    }
    return 0;
}

