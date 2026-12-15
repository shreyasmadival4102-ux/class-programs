#include <math.h>
#include <stdio.h>
void main()
{
int x1,x2,y1,y2,dist,answer;
printf("Enter the values for x1,x2,y1,y2\n");
scanf("%d%d%d%d",&x1,&x2,&y1,&y2);
dist=((x2-x1)*(x2-x1))+((y2-y1)*(y2-y1));
printf("the distence is%d",dist);
answer=sqrt(dist);
printf("The answer is %d",answer);
}
