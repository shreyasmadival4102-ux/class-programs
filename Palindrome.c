#include <stdio.h>
void main()
{
   int num,revs=0,rem,temp;
   printf("Enter the number:\n");
   scanf("%d",&num);

   temp=num;

   while(num!=0)
   {
    rem=num%10;
    revs=(revs*10)+rem;
    num=num/10;
   }
   if(revs==temp)
   {
   printf("The given no. is palindrome");
   }
   else
   {
    printf("The given no. is not a palindrome");
   }
}
