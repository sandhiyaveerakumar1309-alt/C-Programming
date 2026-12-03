#include<stdio.h>
#include<conio.h>
void main()
{
   int n,i,rem=0,q=0;
   char a[20];
   clrscr();
   printf("Enter the number:");
   scanf("%d",&n);
   while(n>0)
   {
       rem=n%2;
       a[q]=rem;
       n=n/2;
       q++;
   }
   for(i=q-1;i>=0;i--)
   {
     printf("%d",a[i]);

     }
     getch();
   }
