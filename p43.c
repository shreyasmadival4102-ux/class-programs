#include <stdio.h>
int main()
{
int a[20],n,i,j,temp;
printf("enter the total elements \n");
scanf("%d",&n);
printf("enter %d elements \n",n);
for(i=0,i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=1;i<n;i++)

if(a[i]>a[j])
{
temp=a[i];a[i]=a[j];a[j]=temp;
}
{
printf("The sorted elements are\n");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
return 0;
}
