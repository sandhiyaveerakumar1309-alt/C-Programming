#include<stdio.h>
int main()
{
   int b,h,x;
   clrscr();
   printf("Enter b and h:");
   scanf("%d%d",&b,&h);
   x=1%2*b*h;
   printf("Area of the triangle:%d",1%2*b*h);
   getch();
   return 0;
}