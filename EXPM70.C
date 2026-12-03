#include<stdio.h>
#include<conio.h>
void main()
{
   int a[20],q=0,i,n,rem;
   clrscr();
   printf("Enter the Decimal number:");
   scanf("%d",&n);

   while(n>0)
   {
     rem = n%8;
     a[q] = rem;
     n = n/8;
     q++;
   }
   printf("Octal number: ");
   for(i=q-1;i>=0;i--)
   {
      printf("%d",a[i]);
   }
   getch();
}

