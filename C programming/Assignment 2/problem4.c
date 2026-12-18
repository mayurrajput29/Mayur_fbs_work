#include<stdio.h>
int main()
{

/* problem.4
Ask the user to enter marks.
Then show the result based on these rules:
If marks are more than 75 → show "Distinction"
If marks are more than 65 → show "First Class"
If marks are more than 55 → show "Second Class"
If marks are 40 or more → show "Pass Class"
If marks are less than 40 → show "Fail*/

int Marks;

printf("Enter your marks :");
scanf("%d",&Marks);

if(Marks>=75)
{
  printf("Distinction");
}
else if(Marks>=65)
{
  printf("First Class");
}
else if(Marks>=55)
{
  printf("second class");
}
else if(Marks>=40)
{
  printf("Pass");
}
else if (Marks<=40)
{
  printf("Fail");
}



return 0;
}