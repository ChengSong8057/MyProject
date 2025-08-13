#include "header.h"

extern int studentNum;

void writeArrayInFile(ST* stu)
{
    ST st = {0};

    FILE *fp = fopen("data.txt", "w");
    if (fp == NULL)
    {
        printf("文件打开失败！！\n");
        return;
    }

    for(int i = 0; i < studentNum; i++)
    {
        st = stu[i];
        fwrite(&st, sizeof(ST), 1, fp);
    }
    fclose(fp);
    return;
}