#include<stdio.h>
#include<conio.h>
    int binary_search(int a[],int n,int key)
    {
      int left=0,right=n-1,mid=0;
      while(left<=right)
      {
	mid=left+(right-left)/2;
	if(key==a[mid])
	  return mid;
	else if(key<a[mid])
	  right=mid-1;
	else if(key>a[mid])
	  left=mid+1;
      }
      return -1;
    getch();
    }


void main()
{
   int n,a[100],i,key,res;
   clrscr();

   printf("Enter the number of elements:");
   scanf("%d",&n);
   printf("Enter the array elements:");
   for(i=0;i<n;i++)
   {
     scanf("%d",&a[i]);
   }
   printf("Enter the search element:");
   scanf("%d",&key);
   res = binary_search(a,n,key);

   if(res!=-1)
   {
    printf("Search element Found:%d",res);
   }
   else{
    printf("Element not found!!...");
   }

  getch();
}