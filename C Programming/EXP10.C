#include<stdio.h>
int main()
{
   int num;
   clrscr();
   printf("Enter the number:");
   scanf("%d",&num);
   if(0<=num)
   {
     printf("%d is a positive number");
   }
   else
   {
     printf("%d is a negative number");
   }
   getch();
   return 0;
}