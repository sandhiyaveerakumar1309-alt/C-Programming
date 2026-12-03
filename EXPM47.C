#include<stdio.h>
#include<conio.h>
void main()
{
   int n,i,rem=0,q=0;
   char a[20];
   clrscr();
   printf("Enter the decimal number:");
   scanf("%d",&n);
   while(n>0)
   {
       rem=n%8;
       a[q]=rem;
       n=n/8;
       q++;
   }
   for(i=q-1;i>=0;i--)
   {
     printf("%d",a[i]);

     }
     getch();
   }
