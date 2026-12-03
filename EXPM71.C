#include<stdio.h>
#include<conio.h>
int amstrong(int);

void main()
{
   int n;
   clrscr();
   printf("Enter a number :");
   scanf("%d",&n);
   if(armstrong(n))
     printf("Armstrong number");
   else
      printf("Not Armstrong number");
   getch();
   }
   int armstrong(int n)
   {
      int dig=0,arm=0,rem,temp,i,x;
      temp = n;
      while(temp>0)
      {
	dig++;
	temp=temp/10;
      }

      temp = n;
      while(temp>0)
      {
	rem = temp%10;
	x=1;
	for(i=1;i<=dig;i++)
	{
	   x = x*rem;
	}
	printf("%d%d\n",rem,x);
	arm = arm+x;
	temp = temp/10;
     }
   if(arm == n)
      return 1;
   else
      return 0;
}
