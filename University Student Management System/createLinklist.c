#include "header.h"

Node* createLinklist()
{
    Node* node = (Node*)malloc(sizeof(Node));
    if(node == NULL)
    {
        printf("ÄÚ´æ·ÖÅäÊ§°Ü£¡£¡\n");
        return NULL;
    }

    node->next = NULL;
    return node;
}