#include<stdio.h>
#include<conio.h>
void main()
{
   int n,i,sq,s,R,l,w,b,h,c,r,t;
   clrscr();
   do
   {
      printf("\nMenu\n");
      printf("0 - Area of Square\n");
      printf("1 - Area of Rectangle\n");
      printf("2 - Area of Triangle\n");
      printf("3 - Area of Circle\n");
      printf("4 - Exit\n");
      printf("Enter your choice:");
      scanf("%d",&n);
   switch(n){
     case 0:
	printf("Enter the s value:");
	scanf("%d",&s);
	sq=s*s;
	printf("Area of Square:%d",sq);
	break;
     case 1:
	printf("Enter the l and w value:");
	scanf("%d%d",&l,&w);
	R=l*w;
	printf("Area of Rectangle:%d",R);
	break;
     case 2:
	printf("Enter the b and h value:");
	scanf("%d%d",&b,&h);
	t=0.5*b*h;
	printf("Area of Triangle:%d",t);
	break;
     case 3:
	printf("Enter the r value:");
	scanf("d",&r);
	c=3.14f*r*r;
	printf("Area of Circle:%d",c);
	break;
     case 4:
	printf("Exiting.......");
	break;
     default:
	printf("Invalid");
     }
     }while(n<4);
     getch();
   }