#include <stdio.h>

void main() {
int i,j,temp,n;
int a[i];
printf("Enter the no. of array elements \n");
scanf("%d",&n);
printf("Enter the %d elements for A:\n",n);
for(i=0;i<n;i++)
{
    scanf("%d",&a[i]);
}
printf("Entered elements are :\n");
for(i=0;i<n;i++)
{
    printf("%d\t",a[i]);
}
printf("\n***********SORTING*************\n");
for(i=0;i<n;i++)
{
    for(j=0;j<n-i;j++)
    {
       if(a[j]>a[j+1])
        {
            temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
        }
    }
}
printf("The sorted elements are:\n ");
for(i=0;i<n;i++)
{

    printf("%d\t",a[i]);
}
}  
