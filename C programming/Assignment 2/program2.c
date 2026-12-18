#include<stdio.h>
int main ()
{

/* Accept three sides of a triangle from the user and determine whether the triangle is 
   equilateral, isosceles, or scalene. problem.2 */

int side1 , side2, side3;

printf("Enter the side1 :");
scanf("%d",&side1);

printf("Enter the side2 :");
scanf("%d",&side2);

printf("Enter the side3 :");
scanf("%d",&side3);

if (side1==side2&&side2==side3)
{
    printf("--->>>>>Equilateral<<<<<---");
}
else if (side1 == side2 || side2 == side3 || side1 == side3)
{
    printf("--->>>>>isosceles<<<<<----");
}
else if (side1!=side2&&side2!=side1&&side3)
{
    printf("--->>>>>scalene<<<<<---");
}


    return 0;
}