#include "header.h"

void managerChange()
{
    while(1)
    {
        system("cls");
        int select = 0;
        managerChangeMenu();
        printf("请选择输入[0-2]：");
        scanf("%d", &select);
        clearKey();
        switch(select)
        {
            case 0:     //退出//返回上一级菜单
                return;

            case 1:     //修改某个学生的某一项信息
                managerChangeSingle();
                break;
            
            case 2:     //修改某个学生的多项信息
                managerChangeSeveral();
                break;

            default:
                printf("您的选择有误，请重新选择！！\n");
                pressEnterToContinue();
        }
    }
    return;
}