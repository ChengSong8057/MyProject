#include "header.h"

void displayLinklist(Node* node)
{
    Node* current = node->next;
    ST st = {0};
    if(current == NULL)
    {
        printTableHeader0();
        return;
    }
    else
    {
        printTableHeader1();
        while(current != NULL)
        {
            st = current->st;
            printTableHeader2();
            printTableData(st);
            current = current->next;
        }
        printTableHeader3();
    }
    return;
}