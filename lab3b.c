#include <stdio.h>
#include <math.h>
#include <stdlib.h>
void main()
{
float a,b,c,desc,root_1,root_2,real,img;
 printf("enter the three co-efficients");
 scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("Invalid form of quadratic equation\n");
exit (0);
}
desc=(b*b)-(4*a*c);
if(desc>0)
{
 printf("Roots are real & distinct\n");
 root_1=((-b)+sqrt(desc))/(2*a);
 root_2=((-b)-sqrt(desc))/(2*a);
 printf("root_1 is %.2f",root_1);
 printf("root_2 is %.2f",root_2);
 
}
else if(desc==0)
{
 printf("Roots are real & equal\n");
 root_1=(-b)/(2*a);
 printf("root_1 is %.2f\n",root_1);
}
else
{
 printf("roots are complex & immaginary\n");
 real=((-b)+sqrt(fabs(desc)))/(2*a);
 img=((-b)-sqrt(fabs(desc)))/(2*a);
 printf("root_1 is%.2f+i%.2f\n",real,img);
 printf("root_2 is%.2f-i%.2f\n",real,img);
}
}  
 
