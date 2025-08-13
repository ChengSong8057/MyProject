#include "header.h"

void managerDel()
{
    while(1)
    {
        system("cls");
        int select = 0;
        managerDelMenu();
        printf("请选择输入[0-3]：");
        scanf("%d", &select);
        clearKey();
        switch(select)
        {
            case 0:     //退出//返回上一级菜单
                return;

            case 1:     //按学号删除学生信息
                managerDelById();
                break;
            
            case 2:     //删除总分低于指定分数的学生信息
                managerDelUnderTotal();
                break;

            case 3:     //删除所有学生信息
                managerDelAll();
                break;

            default:
                printf("您的选择有误，请重新选择！！\n");
                pressEnterToContinue();
        }
    }
    return;
}