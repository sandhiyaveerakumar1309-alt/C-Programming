#include<stdio.h>
#include<conio.h>
int calc();
void main()
{
  int sum ;
  sum = calc();
  printf("The sum of two numbers:%d\n",sum);
  getch();
}
int calc()
{
  int x,y,z;
  clrscr();
  printf("Enter the first number :");
  scanf("%d",&x);
  printf("Enter the second number :");
  scanf("%d",&y);
  z=x+y;
  return z;
}

