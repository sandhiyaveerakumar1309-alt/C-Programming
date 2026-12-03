#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j,k;
    int n=5;
    clrscr();
    for(i=1;i<=n;i++)
    {
       if(i==1||i==n)
       {
	   for(j=1;j<=n;j++)
	   {
	       printf("#");
	   }
       }
       else
       {
	   printf("#");
	   for(k=1;k<=n-2;k++)
	   {
	       printf(" ");
	   }
	   printf("#");
       }
       printf("\n");
    }
    getch();
}