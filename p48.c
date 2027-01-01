#include <stdio.h>
void main()
{
int a[50],i,n,large,small,large_index,small_index;
printf("Enter the numbre of elements:\n");
scanf("%d",&n);
printf("Input the arry elements:\n");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
large=small=a[0];
for(i=0;i<n;i++)
{
if(a[i]>large)
{
large=a[i];
large_index=i;
}
if(a[i]<small)
{
small=a[i];
small_index=i;
}
}
printf("the smallest element is %d found at %d\n", small, small_index);
printf("The largest elements is %d found at %d\n",large,large_index);
} 
