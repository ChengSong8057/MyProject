#include "header.h"

void managerDisplayByTime()
{
    Node* node = createLinklist();
    ST st = {0};
    readDataInLinklist(node);
    Node* current = node->next;
    printTableHeader1();

    while(current != NULL)
    {
        st = current->st;
        printTableHeader2();
        printTableData(st);
        current = current->next;
    }
    printTableHeader3();
    destroyLinklist(&node);
    return;
}