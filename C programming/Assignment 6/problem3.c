// Convert Ass_4 into two type of function i.e. w/o parameter, w/o return type and with 
// parameter and w/o return type #problem3

#include<stdio.h>
//without parameter with return type
int perfectnum();
int main()
{
 
int res = perfectnum();
printf("\nTotal perfect numbers%d",res);
return 0;
}    

int perfectnum(){
int n, i, j, sum;
int count = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        sum = 0;

        for (j = 1; j < i; j++)
        {
            if (i % j == 0)
            {
                sum = sum + j;
            }
        }

        if (sum == i)
        {
            printf("%d ", i);
            count++;
        }
    }

return count;

}

// with parameter with return type
