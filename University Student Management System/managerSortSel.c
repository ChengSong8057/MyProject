#include "header.h"

void managerSortSel(int select)
{
    if(select == 9)
    {
        managerDisplayByTime();
        pressEnterToContinue();
        return;
    }
    Node* node = createLinklist();
    readDataInLinklist(node);

    Node* sorted = node->next;
    Node* newNode = createLinklist();
    Node* p = newNode;
    while(sorted != NULL)
    {
        Node* temp = (Node*)malloc(sizeof(Node));
        temp->st = sorted->st;
        temp->next = NULL;
        p = newNode;
        while(p->next != NULL)
        {
             if ((select == 1 && strcmp(p->next->st.name, temp->st.name) > 0) ||
                (select == 2 && p->next->st.age > temp->st.age) ||
                (select == 3 && p->next->st.sc.c > temp->st.sc.c) ||
                (select == 4 && p->next->st.sc.m > temp->st.sc.m) ||
                (select == 5 && p->next->st.sc.e > temp->st.sc.e) ||
                (select == 6 && p->next->st.sc.h > temp->st.sc.h) ||
                (select == 7 && p->next->st.sc.total > temp->st.sc.total) ||
                (select == 8 && p->next->st.rank > temp->st.rank))
            {
                break;
            }
            else
            {
                p = p->next;
            }
        }
        temp->next = p->next;
        p->next = temp;
        sorted = sorted->next;
    }
    destroyLinklist(&node);
    
    ST st = {0};
    Node* current = newNode->next;
    printTableHeader1();
    while (current != NULL)
    {
        st = current->st;
        printTableHeader2();
        printTableData(st);
        current = current->next;
    }
    printTableHeader3();
    destroyLinklist(&newNode);
    pressEnterToContinue();
    return;
}