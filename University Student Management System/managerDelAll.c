#include "header.h"

extern int studentNum;

void managerDelAll()
{
    char ok = 'n';
    char name[20] = {0};
    char password[20] = {0};
    managerDisplayByTime();
    printf("请问是否确定要删除以上所有学生信息？（Y/N）");
    ok = getchar();
    clearKey();
    if(ok == 'y' || ok == 'Y')
    {
        printf("请输入管理员用户名：");
        scanf("%s", name);
        clearKey();
        printf("请输入用户名密码：");
        scanf("%s", password);
        clearKey();

        if(strcmp(name, "admin") == 0 && strcmp(password, "admin") == 0)
        {
            Node* node = createLinklist();
            writeLinklistInFile(node);
            destroyLinklist(&node);
            printf("已删除所有学生信息！！\n");
            studentNum = 0;
        }
        else
        {
            printf("输入用户名或密码错误，删除学生信息失败！！\n");
        }
    }
    pressEnterToContinue();
    return;
}