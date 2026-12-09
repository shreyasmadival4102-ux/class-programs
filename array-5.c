#include <stdio.h>

void main() {
int i,n;
int A[i];
printf("Enter the no. of array elements \n");
scanf("%d",&n);
printf("Enter the array elements for A:\n");
for(i=0;i<n;i++)
{
    scanf("%d",&A[i]);
}
printf("elements in given order\n");
for(i=0;i<n;i++)
{
    printf("array A[%d]=%d\n",i,A[i]);
}
printf("Enter the elements in reverse order:\n");
for(i=n-1;i>=0;i--)
{
    printf("array A[%d]=%d\n",i,A[i]);
}


}  
