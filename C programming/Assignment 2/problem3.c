#include<stdio.h>
int main()
{

//Write a program to find greatest of three numbers using nested if-else #problem.3

int a = 5, b = 8, c = 11; 

if(a>b)    
{
    if(a>c)
    {
        printf("a is greatest");
    }
    else
    {
        printf("c is greatest");
    }
}
else     
{
   if (b>c)
   {
     printf("b is greatest");
   }
   else
   {
     printf("c is greatest ");
   }
}

return 0;
}
