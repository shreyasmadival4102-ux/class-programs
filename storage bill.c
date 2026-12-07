#include <stdio.h>
void main()
{
float storage,bill;
printf("Enter the storage used by the user: \n");
scanf("%f",&storage);

if(storage<=200)
{
    bill=storage*0.80;
}
else if(storage<=300)
{
    bill=(200*0.80)+((storage-200)*0.90);
}
else
{
    bill=(200*0.80)+(100*0.90)+((storage-300)*1.0);
}

bill=bill+100;

if(storage>400)
{
    bill=bill+(bill*0.15);
}
printf("The final bill for the storage used by user is : %f",bill);

}
