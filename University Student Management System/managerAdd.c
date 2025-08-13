#include "header.h"

extern int studentNum;

void managerAdd()
{
    ST st = {0};
    char ok = 'y';
    do
    {
        printTableHeader00();
        printf("请按以上顺序输入学生的相关信息：\n");
        scanf("%s%s%d%s%s%f%f%f%f", st.id, st.name, &st.age, st.password,st.class, &st.sc.c,&st.sc.m, &st.sc.e, &st.sc.h);
        clearKey();

        st.sc.total = st.sc.c + st.sc.e + st.sc.m + st.sc.h;

        Node* node = createLinklist();
        readDataInLinklist(node);
        Node* current = node->next;
        while ((current != NULL))
        {
            if(strcmp(current->st.id, st.id) == 0)
            {
                printf("您输入的学号已存在，学生信息添加失败！！\n");
                pressEnterToContinue();
                return;
            }
            current = current->next;
        }
        destroyLinklist(&node);

        printf("请问是否添加此学生信息？(Y/N)");
        ok = getchar();
        clearKey();
        if (ok == 'y' || ok == 'Y')
        {
            FILE *fp = fopen("data.txt", "a");
            if (fp == NULL)
            {
                printf("文件打开失败！！\n");
                return;
            }
            fwrite(&st, sizeof(ST), 1, fp);
            printf("学生信息添加成功！\n");
            fclose(fp);
            computerRank();
            studentNum++;
        }
        else
        {
            printf("您已放弃添加此学生的信息！！\n");
        }
        printf("请问是否继续添加学生信息？(Y/N)");
        ok = getchar();
    } while (ok == 'y' || ok == 'Y');
    return;
}