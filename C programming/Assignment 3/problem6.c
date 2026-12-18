#include<stdio.h>
int main()
{

// Check the given number is Perfect number or not.    #problem.6
// Input: n = 28
// Output: Perfect

int num = 28;
int i ,sum = 0;

for (i = 1; i<num;i++)
{
   if (num%i == 0)
   {
    sum = sum +i;
   }

}
if (sum == num)
{
    printf("%d is perfect number",num);
}
else
{
    printf("%d is not a perfect number",num);
}

return 0;
}
