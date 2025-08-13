#include "header.h"

int studentNum = 0;

void managerLoginSuccess()
{
    Node* node = createLinklist();
    readDataInLinklist(node);
    Node* current = node->next;
    while (current != NULL)
    {
        studentNum++;
        current = current->next;
    }
    destroyLinklist(&node);

    while(1)
    {
        int select = 0;
        system("cls");
        managerMenu();
        printf("请选择输入[0-5]：");
        scanf("%d", &select);
        clearKey();
        switch(select)
        {
            case 0:     //退出//返回上一级菜单
                return;

            case 1:     //增加学生信息
                managerAdd();
                break;
            
            case 2:     //删除学生信息
                managerDel();
                break;

            case 3:     //修改学生信息
                managerChange();
                break;

            case 4:     //查询学生信息
                managerFind();
                break;

            case 5:     //排序
                managerSort();
                break;

            default:    //其他输入
                printf("您的选择有误，请重新选择！！\n");
                pressEnterToContinue();
        }
    }
    return;
}