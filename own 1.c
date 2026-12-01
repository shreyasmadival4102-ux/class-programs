#include <stdio.h>
void main()
{
    int a,b,n;
    printf("Enter the value for a: ");
    scanf("%d",&n);
    a=n;
    if(n<10)
    {
        b=--a;
        printf("b=%d",b);
    }
    else
    {
        b=++a;
        printf("b=%d",b);
    
    }

}
