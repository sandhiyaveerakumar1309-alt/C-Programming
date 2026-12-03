#include<stdio.h>
#include<conio.h>
void main()
{
   int i,j,k,b,c;
   int n=5;
   clrscr();
   for(i=1;i<=n;i++)
   {
       for(k=i;k<n;k++)
       {
	     printf(" ");
       }
       b=i;
       for(j=1;j<=i;j++)
       {
	     printf("%d",b);
	     b++;
       }
       c=b-2;
       for(k=1;k<i;k++)
       {
	     printf("%d",c);
	     c--;
       }
       printf("\n");
       }
     getch();
   }