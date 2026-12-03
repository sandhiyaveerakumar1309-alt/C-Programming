#include<stdio.h>
#include<conio.h>
void main()
{
   char i,j;
   char n='e';
   clrscr();

   for(i='a';i<=n;i++)
   {
      for(j='a';j<=i;j++)
      {
	 printf("%c ",i);
      }
      printf("\n");
   }
   getch();
}