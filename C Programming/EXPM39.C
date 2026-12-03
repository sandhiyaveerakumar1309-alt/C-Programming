#include<stdio.h>
#include<conio.h>
void main()
{
   int i;
   clrscr();
   for(i=2;i<=10;i=i+2)
   {
      if(i==8)
	continue;
	printf("%d\n",i);
   }
   getch();
}