#include "header.h"

void readDataInArray(ST* stu)
{
    int i = 0;
    ST st = {0};
    FILE *fp = fopen("data.txt", "r");
    if (fp == NULL) {
        printf("无法打开文件\n");
        return;
    }

    while (fread(&st, sizeof(ST), 1, fp))
    {
        stu[i] = st;
        i++;
    }

    fclose(fp);
    return;
}