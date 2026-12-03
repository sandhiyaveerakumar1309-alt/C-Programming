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
       printf("%d",j);
    }
	for(l=j-2;l>=1;l--)
    {
       printf("%d",l);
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
	  printf("%d",j);
    }
    for(m=i-1;m>=1;m--)
    {
       printf("%d",m);
    }
    printf("\n");
    }
  getch();
  }