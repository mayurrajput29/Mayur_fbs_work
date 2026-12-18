#include<stdio.h>
int main()
{

//pointer is special variabe that access the address of other variable


int a = 20;

int *p = &a;
int **pp = &p;
printf("The value of a: %d\n",*p);
printf("The value of p is :%d",**pp);

    return 0;
}