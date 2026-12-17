#include <stdio.h>
void main()
{
int marks;
 	printf("Enter the marks obtained\n");
 	scanf("%d",&marks);
 	
 	if(marks>90)
 	{
 	printf("distinction");
 	}
 	else if(marks>80)
 	{
 	printf("First class");
 	}
 	else if(marks>70)
 	{
 	printf("second class");
 	}
 	else if(marks>60)
 	{
 	printf("third class");
 	}
 	else if(marks>50)
 	{
 	printf("pass");
 	}
 	else(marks>40)
 	{
 	printf("the student is fail");
 	}
 	}
