#include<stdio.h>
#include<conio.h>
int calc();
void main()
{
  clrscr();
  calc();
  getch();
}
int calc()
{
  int x,y,z;
  printf("Enter the first number :");
  scanf("%d",&x);
  printf("Enter the second number :");
  scanf("%d",&y);
  z=x+y;
  printf("Sum= %d",z);
}

