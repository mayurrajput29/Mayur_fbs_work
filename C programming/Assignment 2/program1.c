#include<stdio.h>
int main()
{


// Accept two numbers from user and an operator (+,-,/,*,%) based on that perform the desired operations #problem.1

int num1, num2 ;
char op;     

printf("Enter the num1 :");
scanf("%d",&num1);

printf("Enter the num2 :");
scanf("%d",&num2);

printf("Enter the operator :");
scanf(" %c", &op);

if (op=='+')
{
    printf("%d",num1+num2);
}
else if (op=='-')
{
    printf("%d",num1-num2);
}
else if (op=='*')
{
    printf("%d",num1*num2);
}
else if (op=='/')
{
    printf("%d",num1/num2);
}
else if (op=='%')
{
    printf("%d",num1%num2);
}
else
{
    printf("THIS IS INVALID");
}

return 0;
}