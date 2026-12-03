#include<stdio.h>
#include<conio.h>
int calc(int x,int y);
void main()
{
  int x,y,sum ;
  clrscr();
  printf("Enter the first number :");
  scanf("%d",&x);
  printf("Enter the second number :");
  scanf("%d",&y);
  sum = calc(x,y);
  printf("The sum of two numbers:%d\n",sum);
  getch();
}
int calc(int x,int y)
{
  int z;
  z=x+y;
  return z;
}

