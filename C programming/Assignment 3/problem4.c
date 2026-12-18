#include<stdio.h>
int main ()
{
//Check the given number is prime or not. #problem.4
//Input = 7

    int num = 13;
    int i;
    int prime = 1;  

    if (num <= 1)
    {
        prime = 0;
    }
    else
    {
        for (i = 2; i < num; i++)
        {
            if (num % i == 0)
            {
                prime = 0;   
                break;       
            }
        }
    }

    if (prime == 1)
    {
        printf("%d is a Prime Number", num);
    }
    else
    {
        printf("%d is Not a Prime Number", num);
    }

    return 0;
}