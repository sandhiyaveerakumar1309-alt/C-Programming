#include<stdio.h>
#include<conio.h>
int series(int n);
void main()
{
   int n,i,total_series=0;
   clrscr();
   printf("Enter the number N:");
   scanf("%d",&n);
   total_series = series(n);
   for(i=0;i<=n;i++)
   {
      printf("%d!/%d+",i,i);
   }
   printf("\b   ");
   printf(" = %d\n",total_series);
   getch();
}
int series(int n)
{
   int i,fact = 1,ser=0;
   for (i=1;i<=n;i++)
   {
      fact = fact*i;
      ser = fact/i;
   }
   return(ser);
}
