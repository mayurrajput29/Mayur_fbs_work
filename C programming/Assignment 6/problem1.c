#include<stdio.h>
//Declearations of function's 1
// Convert Ass_1 and ASS_2 program into functions with four types of function
// Write a program to check whether a number is even or odd 
//ASS_1 program into functions with four types of function

/*------------------------------------------------------------------------------------*/
//Declearations of function's 2
// Convert Ass_1 and ASS_2 program into functions with four types of function
// Ask the user to enter marks
//ASS_2 program into functions with four types of function

/*------------------------------------------------------------------------------------*/
//Declaration functions 1
void evenorodd1();
void evenorodd2(int x);
int evenorodd3();
int evenorodd4(int y);

/*------------------------------------------------------------------------------------*/
//Declaration functions 2
void usermarks1();
void usermarks2(int x);
int usermarks3();
int usermarks4(int marks);
/*------------------------------------------------------------------------------------*/

int main()
{
//Function  calls 1
evenorodd1();

int a = 15;
evenorodd2(a);

int result1 = evenorodd3();
printf("%d",result1);

int b = 17;
int res4 = evenorodd4(b);
printf("%d",res4);

/*------------------------------------------------------------------------------------*/
//Function calls 2

usermarks1();

usermarks2(a);

int res3 = usermarks3();


int marks;

    printf("\nEnter your marks4:");
    scanf("%d", &marks);

    int result2 = usermarks4(marks);



return 0;
}



void evenorodd1()
{
//Type 1 - Function without parameter and without return type
//Defination
int num = 15;
if (num%2==0)
{
    printf("The number is even :");
}
else
{
    printf("The num is odd :");
}
     printf("%d\n",num);
}

//Type 2 - Function with parameter without return type

void evenorodd2(int x){
//Defination

if (x%2==0)
{
    printf("The number is even :");
}
else
{
    printf("The num is odd :");
}

printf("%d\n",x);


}

//Type 3 - Function without parameter with return type

int evenorodd3(){
//Defination
int x = 16;

if (x%2==0)
{
    printf("The number is even :");
}
else
{
    printf("The num is odd :");
}

return x;

}

//Type 4 - Function with parameter with return type

int evenorodd4(int y){
    // Defination
    if(y%2==0)
    {
       printf("\nThe number is even :");
    }
    else
    {
        printf("\nThe number is odd :");
    }

    return y;
}

// ASS_2 program into functions with four types of function
//Defination's of 2nd functions
// Defination 1
//Type 2 - Function without parameter without return type

void usermarks1()
{

int marks;

printf("\nEnter your marks1 :");
scanf("%d",&marks);

if(marks>=75)
{
  printf("Distinction");
}
else if(marks>=65)
{
  printf("First Class");
}
else if(marks>=55)
{
  printf("second class");
}
else if(marks>=40)
{
  printf("Pass");
}
else if (marks<=40)
{
  printf("Fail");
}

}

//Type 2 - Function with parameter without return type

void usermarks2(int b){

int marks;

printf("\nEnter your marks2 :");
scanf("%d",&marks);

if(marks>=75)
{
  printf("Distinction");
}
else if(marks>=65)
{
  printf("First Class");
}
else if(marks>=55)
{
  printf("second class");
}
else if(marks>=40)
{
  printf("Pass");
}
else if (marks<=40)
{
  printf("Fail");
}

}

//Type 3 - Function without parameter with return type

int usermarks3(){

int marks;

printf("\nEnter your marks3 :");
scanf(" %d",&marks);

if(marks>=75)
{
  printf("Distinction");
}
else if(marks>=65)
{
  printf("First Class");
}
else if(marks>=55)
{
  printf("second class");
}
else if(marks>=40)
{
  printf("Pass");
}
else if (marks<=40)
{
  printf("Fail");
}

return marks;

}

//Type 4 - Function with parameter with return type

int usermarks4(int marks)
{
    if (marks >= 75)
    {
        printf("Distinction");
    }
    else if (marks >= 65)
    {
        printf("First Class");
    }
    else if (marks >= 55)
    {
        printf("Second Class");
    }
    else if (marks >= 40)
    {
        printf("Pass");
    }
    else
    {
        printf("Fail");
    }

    return marks;
}