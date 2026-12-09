#include <stdio.h>

void main() {
int i,n;
int arr[i];
printf("Enter the no. of array elements \n");
scanf("%d",&n);
printf("Enter the array elements \n");
for(i=0;i<=n-1;i++)
{
    scanf("%d",&arr[i]);
}
for(i=0;i<=n-1;i++)
{
    printf("The entered elements are:%d=arr[%d]\n",i,arr[i]);

}
}  
