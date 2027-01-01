#include <stdio.h>
#include <string.h>
void main()
{
char strl[50];
int i, len;
printf("Enter the string \n");
scanf("%s",strl);
len=0;
for(i=0;strl[i]!='\0';i++)
{
len=len+1;
}
printf("Length of the String =%d\n",len);
}
