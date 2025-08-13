#include "header.h"

void managerSort()
{
    while(1)
    {
        system("cls");
        int select = 0;
        managerSortMenu();
        printf("请选择输入[0-9]：");
        scanf("%d", &select);
        clearKey();

        if(select == 0)
        {
            return;
        }
        else if(select >= 1 && select <= 9)
        {
            managerSortSel(select);
        }
        else
        {
            printf("您的选择有误，请重新选择！！\n");
            pressEnterToContinue();
        }
    }
    return;
}