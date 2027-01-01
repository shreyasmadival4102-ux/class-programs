#include <stdio.h>
void main()
{
int a[20],b[20],c[20],n,i;
printf("Enter the number of elements \n");
scanf("%d",&n);
printf("Enter the elements of array A\n");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
printf("Enter the elements of array B\n");
for(i=0;i<n;i++)
scanf("%d",&b[i]);
printf("ARRAY addition");
for(i=0;i<n;i++)
c[i]=a[i]+b[i];
printf("The resultant Array is \n");
for(i=0;i<n;i++)
printf("%d\n",c[i]);
}
