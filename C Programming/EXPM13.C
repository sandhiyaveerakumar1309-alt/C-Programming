#include<stdio.h>
#include<conio.h>
enum day
{
  MON=10,
  TUE=20,
  WED=30,
  THU=40,
  FRI=50,
  SAT=60,
  SUN=70,
};
void main()
{
 enum day today = MON;
 clrscr();
 printf("%d",today);
 getch();
}