#include "header.h"

extern int studentNum;

void managerDelById()
{
    char id[10] = {0};
    ST st = {0};
    char ok = 'n';

    managerDisplayByTime();
    printf("请输入要删除的学号：");
    scanf("%s", id);
    clearKey();

    Node* node = createLinklist();
    readDataInLinklist(node);
    Node* current = node;
    while(current->next != NULL)
    {
        if(strcmp(current->next->st.id, id) == 0)
        {
            break;
        }
        current = current->next;
    }

    if(current->next == NULL)
    {
        printf("查无此学号的学生！！\n");
        pressEnterToContinue();
        return;
    }

    st = current->next->st;
    printSt(st);
    printf("请问是否确定删除此学生？（Y/N）");
    ok = getchar();
    clearKey();
    // do
    // {
    //     printf("您的输入有误，请重新输入！！\n");
    //     pressEnterToContinue();
    //     printf("请问是否确定删除此学生？（Y/N）");
    //     ok = getchar();
    //     clearKey();
    // }
    // while(ok != 'y' && ok != 'Y' && ok != 'n' && ok != 'N');

    if(ok == 'y' || ok == 'Y')
    {
        Node* pmove = current->next;
        current->next = current->next->next;
        free(pmove);
        pmove = NULL;
        writeLinklistInFile(node);
        printf("学生数据删除成功！！\n");
        computerRank();
        studentNum--;
    }
    else
    {
        printf("您已放弃删除此学生的信息！！\n");
        computerRank();
    }

    destroyLinklist(&node);
    pressEnterToContinue();
    return;
}