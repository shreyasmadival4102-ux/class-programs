#include <stdio.h>

void main() {
int i,key,flag=0,n;
int a[100];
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
printf("Enter element to searched\n");
scanf("%d",&key);
for(i=0;i<n;i++)
{
    if(key==a[i])
    {
        flag=1; break;
    }
}
if(flag==1)
{
    printf("The enterd element is at the position:%d",i+1);
}
else
{
    printf("The element is not found\n");

}

}  
