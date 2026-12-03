#include<stdio.h>
#include<conio.h>
void main()
{
  int n,rem,num,sum=0;
  printf("Enter the number:");
  scanf("%d",&n);
  while(n>0)
  {
    rem=num%10;
    num=num/10;
    sum=sum+rem;
  }
  printf("Sum of digit :%d",sum);
  getch();
}
