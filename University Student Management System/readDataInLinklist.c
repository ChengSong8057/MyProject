#include "header.h"

void readDataInLinklist(Node* node)
{
    FILE* fp = fopen("data.txt", "r");
    if(fp == NULL)
    {
        printf("文件打开失败！！\n");
        return;
    }

    ST st = {0};
    Node* current = node;

    while (fread(&st, sizeof(ST), 1, fp))
    {
        Node* newNode = createLinklist();
        newNode->st = st;

        current->next = newNode;
        current = newNode;
    }

    fclose(fp);

    return;
}