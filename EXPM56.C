#include<stdio.h>
#include<conio.h>
void main()
{
  int a;
  clrscr();
  int *ptr;
  a=10;
  ptr =&a;
  printf("%d\n",&a);
  printf("%d\n",*ptr);
  printf("%d\n",ptr);
  getch();
}