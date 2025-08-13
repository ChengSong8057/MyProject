#include "header.h"

void managerLogin()
{
    char name[20] = {0};
    char password[20] = {0};
    printf("请输入管理员用户名：");
    scanf("%s", name);
    clearKey();
    printf("请输入用户名密码：");
    scanf("%s", password);
    clearKey();

    if(strcmp(name, "admin") == 0 && strcmp(password, "admin") == 0)
    {
        managerLoginSuccess();
    }
    else
    {
        printf("输入用户名或密码错误，管理员登录失败！！\n");
        pressEnterToContinue();
    }
    return;
}