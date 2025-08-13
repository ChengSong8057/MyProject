#include "header.h"

void clearKey()
{
    int c;  
    while ((c = getchar()) != '\n' && c != EOF); 
    return;
}