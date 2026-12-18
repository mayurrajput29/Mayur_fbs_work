
#include <stdio.h>

int main()
{
//Check the given number is armstrong or not. #problem.4
//Input = 153

    int num = 153;
    int temp = num;
    int rem, sum = 0;

    while (temp > 0)
    {
        rem = temp % 10;                  
        sum = sum + (rem * rem * rem);   
        temp = temp / 10;               
    }

    if (sum == num)
    {
        printf("%d is an Armstrong number.", num);
    }
    else
    {
        printf("%d is not an Armstrong number.", num);
    }


    return 0;
}