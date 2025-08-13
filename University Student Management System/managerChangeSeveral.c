#include "header.h"

extern int studentNum;

void managerChangeSeveral()
{
    char id[10] = {0};
    ST* stArr = (ST*)calloc(studentNum, sizeof(ST));
    ST st = {0};

    managerDisplayByTime();
    printf("请输入想要修改的学生学号：");
    scanf("%s", id);
    clearKey();

    readDataInArray(stArr);
    
    for(int i = 0; i < studentNum; i++)
    {
        if(strcmp(stArr[i].id, id) == 0)
        {
            st = stArr[i];
            printTableHeader5(st);
            printf("请按以上顺序重新输入学生的相关信息（不修改的数据请输入-1）：\n");
            scanf("%s%s%d%s%s%f%f%f%f", st.id, st.name, &st.age, st.password, st.class, &st.sc.c, &st.sc.m, &st.sc.e, &st.sc.h);
            clearKey();

            for(int j = 0; j < studentNum; j++)
            {
                if(strcmp(stArr[j].id, st.id) == 0)
                {
                    printf("您输入的学号已存在，修改失败！！\n");
                    pressEnterToContinue();
                    return;
                }
            }

            if(strcmp(st.id, "-1") != 0)      strcpy(stArr[i].id, st.id);
            if(strcmp(st.name, "-1") != 0)        strcpy(stArr[i].name, st.name);
            if(st.age != -1)      stArr[i].age = st.age;
            if(strcmp(st.password, "-1") != 0)        strcpy(stArr[i].password, st.password);
            if(strcmp(st.class, "-1") != 0)       strcpy(stArr[i].class, st.class);
            if(st.sc.c != -1)     stArr[i].sc.c = st.sc.c;
            if(st.sc.m != -1)     stArr[i].sc.m = st.sc.m;
            if(st.sc.e != -1)     stArr[i].sc.e = st.sc.e;
            if(st.sc.h != -1)     stArr[i].sc.h = st.sc.h;

            stArr[i].sc.total = stArr[i].sc.c + stArr[i].sc.e + stArr[i].sc.m + stArr[i].sc.h;
            writeArrayInFile(stArr);
            computerRank();
            printf("您已修改成功！！\n");
            pressEnterToContinue();
            free(stArr);
            return;
        }
    }
    printf("查无此学号的学生！！\n");
    pressEnterToContinue();
    free(stArr);
    return;
}