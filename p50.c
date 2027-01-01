#include <stdio.h>
void main()
{
int a[20],i,n;
printf("enter the array size\n");
scanf("%d",&n);
printf("Enter the array elements \n");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
printf("The elements entered in array are \n");
for(i=n-1;i>=0;i--)
printf("%d\t",a[i]);
}
