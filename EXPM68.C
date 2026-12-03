#include<stdio.h>
#include<conio.h>
void  swap(int*a,int*b)
{
   int temp = *a;
   *a = *b;
   *b = temp;
}

int main()
{
  int x,y;
  clrscr();
  printf("Enter the value of x:");
  scanf("%d",&x);
  printf("Enter the nalue of y:");
  scanf("%d",&y);
  printf("Before swap :x = %d,y = %d\n",x,y);
  swap(&x,&y);
  printf("After swap:x = %d,y = %d\n",x,y);
  getch();
}