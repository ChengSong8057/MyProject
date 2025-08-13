#include "header.h"

void printTableHeader5(ST st)
{
    printf("┏━━━━━━━━━━┳━━━━━━━━━━┳━━━━┳━━━━━━━━━━┳━━━━━━━━━━┳━━━━━┳━━━━━┳━━━━━┳━━━━━┓\n");
	printf("┃    1     ┃    2     ┃ 3  ┃    4     ┃    5     ┃  6  ┃  7  ┃  8  ┃  9  ┃\n");
    printf("┣━━━━━━━━━━╋━━━━━━━━━━╋━━━━╋━━━━━━━━━━╋━━━━━━━━━━╋━━━━━╋━━━━━╋━━━━━╋━━━━━┫\n");
	printf("┃   学号   ┃   姓名   ┃年龄┃   密码   ┃   班级   ┃ 语文┃ 数学┃ 英语┃ 历史┃ \n");
    printf("┣━━━━━━━━━━╋━━━━━━━━━━╋━━━━╋━━━━━━━━━━╋━━━━━━━━━━╋━━━━━╋━━━━━╋━━━━━╋━━━━━┫\n");
    printf("┃");
    printf("%-10s",st.id);
	printf("┃");
    printf("%-10s",st.name);
	printf("┃");
    printf("%-4d",st.age);
	printf("┃");
    printf("%-10s",st.password);
	printf("┃");
    printf("%-10s",st.class);
	printf("┃");
    printFloat(st.sc.c);
	printf("┃");
    printFloat(st.sc.m);
	printf("┃");
    printFloat(st.sc.e);
	printf("┃");
    printFloat(st.sc.h);
	printf("┃\n");
    printf("┗━━━━━━━━━━┻━━━━━━━━━━┻━━━━┻━━━━━━━━━━┻━━━━━━━━━━┻━━━━━┻━━━━━┻━━━━━┻━━━━━┛\n");
    return;
}