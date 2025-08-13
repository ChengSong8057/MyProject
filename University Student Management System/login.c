#include "header.h"

void login()
{
    while(1)
    {
        int select = 0;

        system("cls");
        printMenu();
        printf("请选择输入[0-2]：");
        scanf("%d", &select);
        clearKey();
        switch(select)
        {
            case 0:     //退出
                printf("再见，欢迎下次使用！！\n");
                exit(0);
                break;
            
            case 1:     //学生登录
                studentLogin();
                break;

            case 2:     //管理员登录
                managerLogin();
                break;

            default:    //其他输入
                printf("您的选择有误，请重新选择！！\n");
                pressEnterToContinue();
        }

    }
    return;
}