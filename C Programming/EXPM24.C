#include<stdio.h>
#include<conio.h>
void main()
{
  int i,n,x;
  double power=1;
  clrscr();
  printf("Enter the number x:");
  scanf("%d",&x);
  printf("Enter the Exponential:");
  scanf("%d",&n);
  for(i=1;i<=n;i++)
  {
    power=1/(power*x);
    printf("%lf\n",power);
  }
  getch();
}