#include<stdio.h>
#include<conio.h>
void main()
{
   int a[100],n,key,i;
   clrscr();
   printf("Enter the number of elements:");
   scanf("%d",&n);
   printf("Enter the elements in array:");
   for(i=0;i<n;i++){
   scanf("%d",&a[i]);
   }
   printf("Enter the key value:");
   scanf("%d",&key);
   for(i=0;i<n;i++){
    if(a[i]==key){
      printf("%d the position",key);
      break;
    }
    }
    if(i==n){
      printf("%d not found..");
      }
      getch();
   }

