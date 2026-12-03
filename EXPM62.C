#include<stdio.h>
#include<conio.h>
void main()
{
   char s[100];
   int key,i;
   clrscr();
   printf("Enter the PlainText:");
   gets(s);
   printf("Enter the key:");
   scanf("%d",&key);
   if(key < 0)
   {
      printf("INVALID INPUT");
      getch();
   }
   for(i=0;s[i]!='\0';i++)
   {
     if(s[i] >='A' && s[i] <= 'Z')
       s[i] = ((s[i]-'A'+key)%26)+'A' ;
     else if(s[i] >= 'a' && s[i] <= 'z')
       s[i] = ((s[i]-'a'+key)%26)+'a' ;
     else if(s[i] >= '0' && s[i] <= '9')
       s[i] = ((s[i]-'0'+key)%10)+'0' ;
   }
    printf("The encrypted Text is :%s",s);

    getch();
}

