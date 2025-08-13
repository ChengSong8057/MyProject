#include "header.h"

void managerFind()
{
    while(1)
    {
        system("cls");
        int select = 0;
        managerFindMenu();
        printf("请选择输入[0-10]：");
        scanf("%d", &select);
        clearKey();

        if(select == 0)
        {
            return;
        }
        else if(select >= 1 && select <= 10)
        {
            managerFindSel(select);
        }
        else
        {
            printf("您的选择有误，请重新选择！！\n");
            pressEnterToContinue();
        }
    }
    return;
}