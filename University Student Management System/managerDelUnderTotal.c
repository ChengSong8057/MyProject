#include "header.h"

extern int studentNum;

void managerDelUnderTotal()
{
    float total = 0;
    ST st = {0};
    char ok = 'n';
    int delNum = 0;

    managerDisplayByTime();
    printf("请输入想要删除低于多少分学生的分数：");
    scanf("%f", &total);
    clearKey();

    Node* node = createLinklist();
    Node* willDel = createLinklist();
    readDataInLinklist(node);

    Node* current = node;
    Node* temp = willDel;

    while(current->next != NULL)
    {
        if(current->next->st.sc.total < total)
        {
            temp->next = current->next;
            current->next = current->next->next;
            temp = temp->next;
            temp->next = NULL;
            delNum++;
        }
        else
        {
            current = current->next;
        }
    }

    displayLinklist(willDel);
    printf("请问是否确定删除这些学生？（Y/N）");
    ok = getchar();
    clearKey();

    if(ok == 'y' || ok == 'Y')
    {
        writeLinklistInFile(node);
        computerRank();
        studentNum -= delNum;
    }
    destroyLinklist(&node);
    destroyLinklist(&willDel);
    pressEnterToContinue();
    return;
}