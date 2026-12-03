#include<stdio.h>
#include<conio.h>
void main()
{
   int i,j,a[10][10],r,c;
   clrscr();
   printf("Enter the no of rows:");
   scanf("%d",&r);
   printf("Enter the no of columns:");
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
       if(i>j)
       {
	*(*(a+i)+j)=0;
	}
	printf("%d\t",*(*(a+i)+j));
       }
       printf("\n");
     }
	getch();
}