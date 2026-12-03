#include<stdio.h>
#include<conio.h>
void main()
{
  int a;
  int *ptr;
  a=10;
  ptr =&/a;
  printf("%d",&a);
  printf("%d",*ptr);
  printf("%d",ptr);
  getch();
}