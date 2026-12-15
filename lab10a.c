#include <stdio.h>
void swap_val(int x,int y)
{
int temp;
temp=x;
x=y;
y=temp;
printf("Bed no.after swapping using call by value :\n");
printf("Bed1=%d\t,bed2=%d\n",x,y);
}
void swap_ref(int*x,int*y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
}
void main()
{
int x,y;
printf("Enter the bed no of patint\n");
scanf("%d%d",&x,&y);
printf("Original Patint Bed arrangments\n");
printf("bed 1=%d\t,bed2=%d\n",x,y);
printf("\ndemontratory call by value\n");
swap_val(x,y);
printf("bed number afer swapping using call by reference\n");
printf("Bed1=%d\t,bed2=%d\t",x,y);
}
