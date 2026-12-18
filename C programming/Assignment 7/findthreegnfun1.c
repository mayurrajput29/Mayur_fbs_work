#include<stdio.h>
//we use with parameter and without return type function
void showGnum(int *a, int *b, int *c);

int main(){
  
int x = 5, y = 8, z = 11;
showGnum(&x,&y,&z);

   return 0;
}
void showGnum(int *a, int *b, int *c){

if(*a>*b)    
{
    if(*a>*c)
    {
        printf("a is greatest");
    }
    else
    {
        printf("c is greatest");
    }
}
else     
{
   if (*b>*c)
   {
     printf("b is greatest");
   }
   else
   {
     printf("c is greatest ");
   }
  }

}