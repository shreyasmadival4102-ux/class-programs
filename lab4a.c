#include <stdio.h>
void main()
{
int num,rev=0,rem,temp;
printf("Enter the number: ");
scanf("%d",&num);
temp=num;
while(num!=0)
{
rem=num%10;
rev=(rev*10)+rem;
num=num/10;
}
if(rev==temp)
{
printf("no. is palindrome");
}
else
{
printf("no. is not palindrome");
}
}
