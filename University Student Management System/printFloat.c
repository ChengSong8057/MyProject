#include "header.h"

void printFloat(float x)
{
	if(x == (int)(x)){
		printf("%-5.0f",x);
	}
	else{
		printf("%-5.1f",x);
	}
    return;
}