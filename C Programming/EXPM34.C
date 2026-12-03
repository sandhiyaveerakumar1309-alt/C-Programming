#include<stdio.h>
#include<conio.h>
void main()
{
  int i,j,n,k,l,m;
  clrscr();
  printf("Enter the number:");
  scanf("%d",&n);
  for(i=1;i<=n;i++)
  {
    for(k=i;k<n;k++)
    {
       printf(" ");
    }
    for(j=1;j<=i;j++)
    {
       printf("* ",j);
    }
    printf("\n");
    }
    for(i=n-1;i>=1;i--)
    {
       for(k=i;k<n;k++)
       {
	  printf(" ");
       }
       for(j=1;j<=i;j++)
       {
	  printf("* ",j);
       }
    printf("\n");
    }
  getch();
  }