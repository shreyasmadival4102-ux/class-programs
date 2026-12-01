#include <stdio.h>
void main()
{
    int A[5],B[5],C[5],n,i;
    printf("Enter the number of elements");
    scanf("%d",&n);
    printf("enter the elements in A\n");
    for(i=0;i<n;i++)
        scanf("%d",&A[i]);
    printf("enter the elements B\n");
    for(i=0;i<n;i++)
        scanf("%d",&B[i]);
    printf("Add two arrays\n");
    for(i=1;i<n;i++)
    C[i]=A[i]+B[i];
    printf("the added result is\n");
    for(i = 0; i<n; i++)
        printf("%d",C[i]);
    

}
