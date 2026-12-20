#include <stdio.h>
#include <windows.h>
#include <string.h>

#define Num_INODE 1000

// 定义文件名节点结构体
struct File_name {
    char *filename;         // 存储文件名
    struct File_name *next; // 指向下一个文件名节点的指针
};

// 定义inode结构体
struct Inodetype {
    int counter;            // 硬链接计数
    struct File_name *file; // 指向文件名链表的指针
};

struct Inodetype i_nodes[Num_INODE]; // inode数组，存储所有inode的硬链接计数信息

// 插入文件名到链表中
void insert(struct File_name **head, const char *filename) {
    // 创建新的文件名节点
    struct File_name *new_node = (struct File_name *)malloc(sizeof(struct File_name));
    // 分配空间存储文件名，并复制内容
    char *new_filename = (char *)malloc(strlen(filename) + 1);
    strcpy(new_filename, filename);
    new_node->filename = new_filename;
    // 将新节点插入链表头部
    new_node->next = *head;
    *head = new_node;
}

// 统计硬链接计数
void count(const char *dir_name) {
    WIN32_FIND_DATA findFileData; // Windows查找文件数据结构
    HANDLE hFind = INVALID_HANDLE_VALUE; // 查找句柄
    char searchPath[MAX_PATH]; // 查找路径
    // 构建目录搜索路径
    sprintf(searchPath, "%s\\*", dir_name);
    // 查找第一个文件
    hFind = FindFirstFile(searchPath, &findFileData);
    if (hFind == INVALID_HANDLE_VALUE) {
        return; // 处理查找失败情况
    }
    do {
        // 排除当前目录和父目录
        if (strcmp(findFileData.cFileName, ".") == 0 || strcmp(findFileData.cFileName, "..") == 0) {
            continue;
        }
        // 处理子目录
        if (findFileData.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
            char path[MAX_PATH];
            // 递归遍历子目录
            snprintf(path, sizeof(path), "%s\\%s", dir_name, findFileData.cFileName);
            count(path);
        }
        // 根据文件名长度作为inode索引
        int inode_index = strlen(findFileData.cFileName);
        i_nodes[inode_index].counter++;
        char *file_name = (char *)malloc(strlen(findFileData.cFileName) + 1);
        strcpy(file_name, findFileData.cFileName);
        // 插入文件名到链表中
        insert(&(i_nodes[inode_index].file), file_name);
    } while (FindNextFile(hFind, &findFileData) != 0);
    FindClose(hFind); // 关闭文件查找
}

int main() {
    count("D:\\"); // 从根目录开始遍历
    // 遍历所有inode
    for (int i = 0; i < Num_INODE; i++) {
        // 找到硬链接计数大于1的inode
        if (i_nodes[i].counter > 1) {
            printf("Inode：%d, 硬链接数：%d\n", i, i_nodes[i].counter);
            struct File_name *file_name = i_nodes[i].file;
            // 输出所有指向该inode的文件名
            while (file_name != NULL) {
                    printf("%s\n", file_name->filename);

                struct File_name *temp = file_name;
                file_name = file_name->next;
                free(temp->filename);
                free(temp);
            }
        }
    }
    return 0;
}
