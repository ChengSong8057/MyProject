#include "header.h"

extern int studentNum;

void managerChangeSingle()
{
    char id[10] = {0};
    ST* stArr = (ST*)calloc(studentNum, sizeof(ST));
    ST st = {0};
    int select = 0;
    char arr[9][30] = {"学号","姓名","年龄","密码","班级","语文成绩","数学成绩","英语成绩","历史成绩"};

    managerDisplayByTime();
    printf("请输入想要修改的学生学号：");
    scanf("%s", id);
    clearKey();

    readDataInArray(stArr);
    
    int i = 0;
    for(; i < studentNum; i++)
    {
        if(strcmp(stArr[i].id, id) == 0)
        {
            st = stArr[i];
            printTableHeader5(st);
            printf("请输入要修改的单项的编号[1-9]：");
            scanf("%d", &select);
            clearKey();
            printf("请输入想要修改的%s：", arr[select-1]);
            switch (select)
            {
            case 1:    
                scanf("%s", st.id);
                clearKey();
                for(int j = 0; j < studentNum; j++)
                {
                    if(strcmp(stArr[j].id, st.id) == 0)
                    {
                        printf("您输入的学号已存在，修改失败！！\n");
                        pressEnterToContinue();
                        return;
                    }
                    stArr[i] = st;
                }
                break;
            case 2:    scanf("%s", stArr[i].name);    break;
            case 3:    scanf("%d", &stArr[i].age);    break;
            case 4:    scanf("%s", stArr[i].password);    break;
            case 5:    scanf("%s", stArr[i].class);    break;
            case 6:    scanf("%f", &stArr[i].sc.c);    break;
            case 7:    scanf("%f", &stArr[i].sc.m);    break;
            case 8:    scanf("%f", &stArr[i].sc.e);    break;
            case 9:    scanf("%f", &stArr[i].sc.h);    break;
            default:
                printf("您的选择有误！！\n");
                pressEnterToContinue();
                free(stArr);
                return;
            }
            clearKey();
            if(select >= 6 && select <= 9)
            {
                stArr[i].sc.total = stArr[i].sc.c + stArr[i].sc.e + stArr[i].sc.m + stArr[i].sc.h;
            }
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