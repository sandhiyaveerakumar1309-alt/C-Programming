#include<stdio.h>
#include<conio.h>
void main()
{
   int i,j,n,r,c,rsum=0,csum=0;
   int a[10][10];
   clrscr();
   printf("Enter the no.of.rows:");
   scanf("%d",&r);
   printf("Enter the no.of.columns:");
   scanf("%d",&c);
   printf("Enter Elements:");
   for(i=0;i<r;i++)
   {
      for(j=0;j<c;j++)
      {
	  printf("Elements [%d][%d]:",i,j);
	  scanf("%d",&a[i][j]);
      }
   }
   for(i=0;i<r;i++)
   {
      for(j=0;j<c;j++)
      {
	  printf("%d\t",a[i][j]);
      }
      printf("\n");
   }
   for(i=0;i<r;i++)
   {
   rsum = 0;
      for(j=0;j<c;j++)
      {
      rsum += *(*(a+i)+j);
      }
      printf("The sum of rows %d:%d\n",i+1,rsum);
      }
      printf("\n");
   for(j=0;j<c;j++)
   {
   csum = 0;
     for(i=0;i<r;i++)
     {
      csum += *(*(a+i)+j);
     }
     printf("The sum of columns %d:%d\n",j+1,csum);
     }

   getch();
}
