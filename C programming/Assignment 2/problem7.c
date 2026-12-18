#include<stdio.h>
int main()
{

// Accept the age and check if the person is:
// Child (age < 12),Teenager (12–19),Adult (20–59),Senior (60 and above)  #problem7.c

int age;
printf("Enter your age :");
scanf("%d",&age);

if (age<12)
{
    printf("Child");
    
}
//we use OR || operator because atleast one condition is true 
else if (age<=12 || age<=19)
{
    
printf("Teenager");

}
else if (age<=20 || age<=59)
{
    
printf("Adult");

}
else if(age>=60)
{
    printf("Senior");
}

    return 0;
}