#include <stdio.h>
struct participant
{
char name[50];
int id;
float marks;
};
void main()
{
struct participant p[50];
int n,i;
float sum=0,avg;
printf("Enter the no. of paricpants:\n");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("\nEnter details of participants:\n");
printf("Enter Name:");
scanf("%s",p[i].name);
printf("Enter the enrollment ID:\n");
scanf("%d",&p[i].id);
printf("Enter the Exam scaore :\n");
scanf("%f",&p[i].marks);
sum=sum+p[i].marks;
}
avg=sum/n;
printf("\nBatch Average Score =%0.2f\n",avg);
printf("\nparticipants eligible for distinction:\n");
printf("name\t\tEnroillment ID\tScore\n");
for(i=0;i<n;i++)
{
if(p[i].marks>avg)
{
printf("%s\t\t%d\t\t%.2f\n",p[i].name,p[i].id,p[i].marks);
}
}
}
