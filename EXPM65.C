#include<stdio.h>
#include<conio.h>
int calc(int,int);
void main()
{
  clrscr();
  calc(20,40);
  getch();
}
int calc(int x,int y)
{
  printf("Sum= %d",x+y);
}

