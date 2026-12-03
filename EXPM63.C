#include<stdio.h>
#include<conio.h>
int add(int,int);
void main()
{
   int x,y,z;
   scanf("d%d",x,y);
   z=add(x,y);
   printf("Sum = %d",z);
   getch();
}
int add(int x,int y)
{
   return(x+y);
}