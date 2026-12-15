#include <stdio.h>
void main()
{
 float height,weight,BMI;
	printf("Enter the height in m:\n");
	scanf("%f",&height);
	
	printf("Enter the weight in Kg:\n");
	scanf("%f",&weight);

  BMI=weight/(height*height);
	printf("The Body Mass Index is:%f",BMI);
}
