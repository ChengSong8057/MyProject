#include "header.h"

void printTableData(ST st)
{
	printf("©§");
    printf("%-10s",st.id);
	printf("©§");
    printf("%-10s",st.name);
	printf("©§");
    printf("%-4d",st.age);
	printf("©§");
    printf("%-10s",st.password);
	printf("©§");
    printf("%-10s",st.class);
	printf("©§");
    printFloat(st.sc.c);
	printf("©§");
    printFloat(st.sc.m);
	printf("©§");
    printFloat(st.sc.e);
	printf("©§");
    printFloat(st.sc.h);
	printf("©§");
    printFloat(st.sc.total);
	printf("©§");
    printf("%-5d",st.rank);
	printf("©§\n");
    return;
}
