#include<stdio.h>
#include<conio.h>
void main()
{
  int n,i=1,fact=1;
  clrscr();
  printf("Enterthe number:");
  scanf("%d",&n);
  for(i=1;i<=n;i++)
  {
    fact=fact*i;
    printf("Factorial of %d:%d",n,fact);
  }
  getch();
  }