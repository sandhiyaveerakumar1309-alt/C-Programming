#include<stdio.h>
#include<conio.h>
void main()
{
  int a=10;
  int *ptr;
  clrscr();
  ptr = &a;
  printf("%d ",sizeof(int));
  printf(" %p",ptr);
  ptr++;
  printf(" %p",ptr++);
  getch();
}