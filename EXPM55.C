#include<stdio.h>
#include<conio.h>
void main()
{
   int i,j,n,temp,a[10];
   clrscr();
   printf("Enter the number: ");
   scanf("%d",&n);
   printf("Enter a elements: ");
   for(i=0;i<n;i++)
   {
      scanf("%d",&a[i]);
   }
   for(i=0;i<n-1;i++)
   {
      for(j=i+1;j<n;j++)
      {
	 if(a[i]<=a[j])
	 {
	    temp=a[i];
	    a[i]=a[j];
	    a[j]=temp;
	 }
      }
   }
   printf("Second Smallest number:%d ",a[i]);
   getch();
}