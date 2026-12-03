#include<stdio.h>
#include<conio.h>
void main()
{
  int n,i,mul;
  clrscr();
  printf("Enterthe number:");
  scanf("%d",&n);
  for(i=1;i<=10;i++)
  {
    mul=i*n;
    printf("%d*%d=%d\n",i,n,mul);
  }
  getch();
  }