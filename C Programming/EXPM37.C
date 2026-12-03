#include<stdio.h>
#include<conio.h>
void main()
{
  int n;
  int i=2;
  clrscr();
  printf("Enter the number:");
  scanf("%d",&n);
  do
  {
      printf("%d\n",i);
      i=i+2;
  }while(i<=n);
  getch();
  }