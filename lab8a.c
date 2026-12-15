#include <stdio.h>
void main()
{
char frame[50],lname[10],name[100];
int i=0,j=0,len=0,limit;
printf("Enter first name\n");
scanf("%s",frame);
printf("Enter Last Name initial:\n");
scanf("%s",lname);
printf("Enter wristband Charecter limit:\n");
scanf("%d",&limit);
while(frame[i]!='\0')
{
name[i]=frame[i];
i++;
}
name[i]=' ';
i++;
while(lname[j]!='\0')
{
name[i]=lname[j];
i++;
j++;
}
name[i]='\0';
while(name[len]!='\0')
{
len++;
}
printf("\nCombined Name:%s",name);
printf("\nlength of Name:%d",len);
if(len<=limit)
printf("\nName fits on the Wristband");
else
printf("\nName exceeds the Wristband charecter limit");
}
