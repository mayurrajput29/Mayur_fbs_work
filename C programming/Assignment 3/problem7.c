#include <stdio.h>

int main()
{
    // Find factorial of given number.
    // Input: n = 5
    // Output: 120

    int num = 5;
    int i = 1, fact = 1;

    while (i <= num)
    {
        fact = fact * i;
        i++;
    }

    printf("Factorial of %d = %d", num, fact);

    return 0;
}