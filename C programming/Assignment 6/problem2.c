#include<stdio.h>
//#Problem.2
//Declearations of Exluding range type fun 1
//ASS_3 program into functions with four types of function

// Convert Ass_3 program into functions with four types of function.(Excluding range 
// programs)convert range programs into two type of function i.e. w/o parameter, w/o 
// return type and with parameter and w/o return type

  void noprimeornot1();
  void noprimeornot2(int num);
  int  noprimeornot3();
  int  noprimeornot4(int num2);
/*------------------------------------------------------------------------------------*/
//convert range programs into two type of function i.e. w/o parameter
  void tableof1(int x);
  void tableof2();
//return type and with parameter and w/o return type
//return type with parameter
 int fact1(int n1);
//return type without parameter
 int fact2(); 
/*------------------------------------------------------------------------------------*/


int main()
{
    //Type 1 - Function calls

    noprimeornot1();

    int num = 7;
    noprimeornot2(num);

    
  int result = noprimeornot3();
  printf("%d\n",result);
  

  int num2 =7;
  int result2 = noprimeornot4(num2); 
  if (result2 == 1)
        {
             printf("%d is a Prime Number\n", num2);
        }
        else
        {
             printf("%d is Not a Prime Number", num2);
        }


  //printf("%d",result2);

/*------------------------------------------------------------------------------------*/
//converts range programs into two type of functions w/o parameter
//calling to range programs
int tab = 5;
tableof1(tab);
tableof2();


//return type and with parameter and w/o return type
//return type with parameter 
int n1 = 5;
int res1=fact1(n1);
printf("The factorial of 5 is :%d\n",res1);

//return type without parameter
int res2 = fact2();
printf("The factorial of 5 is :%d\n",res2);

  return 0;
}    
    
 void noprimeornot1()
 {

//Type 1 - Function without parameter without return type
//Check the given number is prime or not
//Input = 7
//Exluding range type fun 1
    int num = 7;
    int i;
    int prime = 1;  

    if (num <= 1)
    {
        prime = 0;
    }
    else
    {
        for (i = 2; i < num; i++)
        {
            if (num % i == 0)
            {
                prime = 0;   
                break;       
            }
        }
    }

        if (prime == 1)
        {
        printf("%d is a Prime Number\n", num);
        }
        else
    {

        printf("%d is Not a Prime Number", num);
    
    }

 }

void noprimeornot2(int num)
{

//Type 2 - Function with parameter without return type
//Check the given number is prime or not
//Input = 7

    int i;
    int prime = 1;  

    if (num <= 1)
    {
        prime = 0;
    }
    else
    {
        for (i = 2; i < num; i++)
        {
            if (num % i == 0)
            {
                prime = 0;   
                break;       
            }
        }
    }

        if (prime == 1)
        {
             printf("%d is a Prime Number\n", num);
        }
        else
        {
             printf("%d is Not a Prime Number", num);
        }

 }

int noprimeornot3(){

 //Type 3 - Function without parameter with return type
//Check the given number is prime or not
//Input = 7
    
    int num =7;
    int i;
    int prime = 1;  

    if (num <= 1)
    {
        prime = 0;
    }
    else
    {
        for (i = 2; i < num; i++)
        {
            if (num % i == 0)
            {
                prime = 0;   
                break;       
            }
        }
    }

   if (prime == 1)
        {
             printf("%d is a Prime Number\n", num);
        }
        else
        {
             printf("%d is Not a Prime Number", num);
        }
      
    return prime;
 
}

int noprimeornot4(int num2){

 //Type 4 - Function with parameter with return type
//Check the given number is prime or not
//Input = 7
    
    
    int i;
    int prime = 1;  

    if (num2 <= 1)
    {
        prime = 0;
    }
    else
    {
        for (i = 2; i < num2; i++)
        {
            if (num2 % i == 0)
            {
                prime = 0;   
                break;       
            }
        }
    }

      
    return prime;
 
}


//converts range programs into two type of functions w/o parameter
void tableof1(int x)
{
//with parameter without return type

    int i = 1;

    while (i <= 10)
    {
        printf("%d\n", x * i);
        i++;
    }
}

void tableof2()
{
//without parameter without return type


    int i = 1;
    int multi5 =5;
    while (i <= 10)
    {
        printf("%d\n", multi5* i);
        i++;
    }
}

 int fact1(int n1)
{
//return type with prameter 

    // Find factorial of given number.
    // Input: n = 5
    // Output: 120

    int i = 1, fact = 1;

    while (i <= n1)
    {
        fact = fact * i;
        i++;
    }

    return fact;
}

int fact2()
{
//return type without parameter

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


    return fact;
}



