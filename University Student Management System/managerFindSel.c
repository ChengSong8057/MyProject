#include "header.h"

void managerFindSel(int select)
{
    union Temp temp;
    
    char arr1[10][30] = {"按学号查询","按姓名查询","按年龄查询","按班级查询","按语文成绩查询",
    "按数学成绩查询","按英语成绩查询","按历史成绩查询","按总成绩查询","按名次查询"};
	char arr2[10][30] = {"学号","姓名","年龄","班级","语文成绩","数学成绩","英语成绩","历史成绩","总成绩","名次"};

    printf("**********%s**********\n", arr1[select - 1]);
    printf("请输入要查询的%s：", arr2[select - 1]);

    if(select == 1 || select == 2 || select == 4)
    {
        scanf("%s", temp.str);
    }
    else if(select == 3 || select == 10)
    {
        scanf("%d", &temp.age_rank);
    }
    else
    {
        scanf("%f", &temp.s);
    }
    clearKey();
    managerFindSelData(select, temp);
    return;
}