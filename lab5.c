#include<stdio.h>
int main()
{
float height, weight, BMI;
printf("Enter the height in metres : ");
scanf("%f", &height);
printf("Enter the weight in kg : ");
scanf("%f", &weight);
BMI= weight/(height*height) ;
printf("The BMI is = %f", BMI);
return 0;
}
