#include<stdio.h>
#include<string.h>
int main()
{

/*Accept the price from user.
 Ask the user if he is a student (user may say y or n). 
 If he is a student and he has purchased more than 500 than discount is 20% otherwise 
discount is 10%.
But if he is not a student then if he has purchased more than 600 
discount is 15% otherwise there is not discount.  problem.5*/


int price;
char student;

printf("Enter the price :");
scanf("%d",&price);

printf("You are student y/n :");
scanf(" %c",&student);


if (student =='y')
{

   if(price>=500)
   {
    printf("20%%discount",price);
   }
   else if (price<500)
   {
    printf("less than 500 no discount");
   }
}
else if(student =='n')
{
    if(price<500)
    {
    printf("you will not get discount ");
    }
    else if (price>600)
    {
      printf("you not student but");
      printf("If you purchased more than 600");
      printf("you will get %%15 Discount");
    }
    else 
    {
        printf("There is no discount");
    }
}


    return 0;
}