#include<stdio.h>
#include<conio.h>
void main()
{
  int a=10;
  int *ptr;
  int **q;
  clrscr();
  ptr = &a;
  q=&ptr;
  printf("%d",**q);
  getch();
}