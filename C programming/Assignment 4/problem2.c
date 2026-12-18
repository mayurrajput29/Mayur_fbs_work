#include <stdio.h>

int main()
{
    int n, i, j, flag;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i++)
    {
        flag = 1;  // Assume i is prime

        for (j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                flag = 0;  // Not prime
                break;
            }
        }

        if (flag == 1)
        {
            printf("%d ", i);
        }
    }

    return 0;
}