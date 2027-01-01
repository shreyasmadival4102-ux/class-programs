#include <stdio.h>
#include <string.h>
void main()
{
char str1[20],str2[20];
int k;
printf("Enter the string 1\n");
scanf("%s",str1);
printf("Enter the string 2\n");
scanf("%s",str2);
k=strcmp(str1,str2);
if(k==0)
printf("Strings are same \n");
else
printf("Stings are different\n");
}

