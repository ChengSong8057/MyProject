#include "header.h"

void writeLinklistInFile(Node* node)
{
    FILE *fp = fopen("data.txt", "w");
    if (fp == NULL)
    {
        printf("文件打开失败！！\n");
        return;
    }
    ST st = {0};
    Node* current = node;
    while(current->next != NULL)
    {
        st = current->next->st;
        fwrite(&st, sizeof(ST), 1, fp);
        current = current->next;
    }
    fclose(fp);
    return;
}