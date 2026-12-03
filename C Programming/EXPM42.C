#include<stdio.h>
#include<conio.h>
void main()
{
   char i,j;
   char n='D';
   clrscr();

   for(i='A';i<=n;i++)
   {
      for(j='A';j<=i;j++)
      {
	 printf("%c ",i);
      }
      printf("\n");
   }
   getch();
}