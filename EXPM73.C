#include<stdio.h>
#include<conio.h>
void main()
{
   int i,j,n,a[100],temp;
   clrscr();
   printf("Enter the number of elements in array:");
   scanf("%d",&n);
   printf("Enter the array elements:");
   for(i=0;i<n;i++)
   {
     scanf("%d",&a[i]);
   }
   for(i=0;i<n-1;i++)
   {
      for(j=0;j<n-1;j++)
      {
	  if(a[j]>a[j+1])
	  {
	     temp = a[j];
	     a[j] = a[j+1];
	     a[j+1] = temp;
	  }
      }
   }
   printf("Sorted Array: ");
   for(i=0;i<n;i++)
   {
       printf("%d ",a[i]);
   }
   printf("\n");
   getch();
 }