#include<stdio.h>
#include<conio.h>
void main()
{
   int i,j;
   clrscr();
   for(i=1,j=10;i<=10,j>=0;i++,j--)
   {
      if(i==8)
      continue;
	printf("%d  \t  %d\n",i,j);
   }
   getch();
}