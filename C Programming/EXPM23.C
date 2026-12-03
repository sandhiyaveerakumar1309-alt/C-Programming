#include<stdio.h>
#include<conio.h>
void main()
{
  int i,n,power=1,x;
  clrscr();
  printf("Enter the number x:");
  scanf("%d",&x);
  printf("Enter the Exponential:");
  scanf("%d",&n);
  for(i=1;i<=n;i++)
  {
    power=power*x;
    printf("%d\n",power);
  }
  getch();
}