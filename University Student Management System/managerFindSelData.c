#include "header.h"

extern int studentNum;

void managerFindSelData(int select, union Temp temp)
{
    int count = 0;
    int ok = 0;
    ST st = {0};
    char arr1[10][30] = {"按学号查询","按姓名查询","按年龄查询","按班级查询","按语文成绩查询",
    "按数学成绩查询","按英语成绩查询","按历史成绩查询","按总成绩查询","按名次查询"};
	char arr2[10][30] = {"学号","姓名","年龄","班级","语文成绩","数学成绩","英语成绩","历史成绩","总成绩","名次"};
    ST* stArr = (ST*)calloc(studentNum, sizeof(ST));
    readDataInArray(stArr);
    for(int i = 0; i < studentNum; i++)
    {
        if(select == 1)     ok = (strcmp(stArr[i].id, temp.str) == 0);
        else if(select == 2)     ok = (strcmp(stArr[i].name, temp.str) == 0);
        else if(select == 3)     ok = (stArr[i].age == temp.age_rank);
        else if(select == 4)     ok = (strcmp(stArr[i].class, temp.str) == 0);
        else if(select == 5)     ok = (stArr[i].sc.c == temp.s);
        else if(select == 6)     ok = (stArr[i].sc.m == temp.s);
        else if(select == 7)     ok = (stArr[i].sc.e == temp.s);
        else if(select == 8)     ok = (stArr[i].sc.h == temp.s);
        else if(select == 9)     ok = (stArr[i].sc.total == temp.s);
        else     ok = (stArr[i].rank == temp.age_rank);
        if(ok == 1)
        {
            count++;
            st = stArr[i];
            if(count == 1)
            {
                printTableHeader1();
                printTableHeader2();
                printTableData(st);
            }
            else
            {
                printTableHeader2();
                printTableData(st);
            }
        }
    }
    
    if(count == 0)
    {
        if(select == 1 || select == 2 || select == 4)
        {
            printf("没有查到%s为%s的学生！！\n", arr2[select - 1], temp.str);
        }
        else if(select == 3 || select == 10)
        {
            printf("没有查到%s为%d的学生！！\n", arr2[select - 1], temp.age_rank);
        }
        else
        {
            printf("没有查到%s为%g的学生！！\n", arr2[select - 1], temp.s);
        }
    }
    else
    {
        printTableHeader3();
        if(select == 1 || select == 2 || select == 4)
        {
            printf("以上是所有%s为%s的学生信息！！\n", arr2[select - 1], temp.str);
        }
        else if(select == 3 || select == 10)
        {
            printf("以上是所有%s为%d的学生信息！！\n", arr2[select - 1], temp.age_rank);
        }
        else
        {
            printf("以上是所有%s为%g的学生信息！！\n", arr2[select - 1], temp.s);
        }
    }
    free(stArr);
    pressEnterToContinue();
    return;
}
