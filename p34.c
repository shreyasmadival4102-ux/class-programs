
#include <stdio.h>
void main()
{
 int num_1,num_2,num_3,small;
	printf("\nEnter the three numbers =");
	scanf("%d%d%d",&num_1,&num_2,&num_3);
	
	if(num_1<num_2)
  {
		if(num_1<num_3)
		{
		small=num_1;
		}
		else
		{
		small=num_3;
		}
  }
	else
  {
		if(num_2<num_3)
		{
		small=num_2;
		}
		else
		{
		small=num_3;
		}
  }
    printf("\nsmallest number=%d",small);
}
