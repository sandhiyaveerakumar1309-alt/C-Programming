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
     rem = n%2;
     a[q] = rem;
     n = n/2;
     q++;
   }
   printf("Binary number: ");
   for(i=q-1;i>=0;i--)
   {
      printf("%d",a[i]);
   }
   getch();
}

