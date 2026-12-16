#include <stdio.h>
void main()
{
int n_10,n_20,n_50,n_100,total_amt;
printf("Enter the value for n_10,n_20,n_50,n_100\n");
scanf("%d%d%d%d",&n_10,&n_20,&n_50,&n_100);
total_amt= n_10*10+n_20*20+n_50*50+n_100*100;
printf("The total_amt is %d",total_amt);
} 
