#include "header.h"

void destroyLinklist(Node** node)
{
    Node* current = *node;
    Node* temp = NULL;
    while(current != NULL)
    {
        temp = current->next;
        free(current);
        current = temp;
    }
    *node = NULL;
    return;
}