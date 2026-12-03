#include<stdio.h>
#include<conio.h>
void main()
{
   int n,m,p,k,j,ate_bana,rem_bana,ate_pean,rem_pean,total_ate,monkeys_left;
   clrscr();
   printf("Enter the number of Monkeys:");
   scanf("%d",&n);
   printf("Enter the total number of Bananas:");
   scanf("%d",&m);
   printf("Enter the total numbers of Peanuts:");
   scanf("%d",&p);
   printf("Enter the nuber of eatable Bananas:");
   scanf("%d",&k);
   printf("Enter the number of eatable Peanuts:");
   scanf("%d",&j);
   if(n<=0||m<=0||p<=0||k<=0||j<=0){
       printf("INVALID INPUT\n");

   }
   ate_bana = k/m;
   rem_bana = k%m;

   ate_pean = j/p;
   rem_pean = j%p;

   total_ate = ate_bana+ate_pean;

   if(rem_bana>0||rem_pean>0){
       total_ate += 1;
   }

   if(total_ate >n){
       total_ate = n;
   }

   monkeys_left = n -total_ate;

   printf("Number of Monkeys left on the tree:%d\n",monkeys_left);

   getch();
}


