#include "header.h"

void studentLoginSuccess(ST* st)
{
    while(1)
    {
        int select = 0;
        system("cls");
        studentMenu();
        printf("请选择输入[0-2]：");
        scanf("%d", &select);
        clearKey();
        switch(select)
        {
            case 0:     //退出//返回上一级菜单
                return;

            case 1:     //查看个人信息
                studentView(st);
                break;
            
            case 2:     //修改密码
                studentChangePassword(st);
                break;

            default:    //其他输入
                printf("您输入的选择有误，请重新输入！！\n");
                pressEnterToContinue();
        }
    }
    return;
}