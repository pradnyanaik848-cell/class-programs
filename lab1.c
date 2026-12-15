#include<stdio.h>
void main()
{
float cel,far;
printf("Enter the temperature in celsius: ");
scanf("%f",&cel);
far = (cel*1.8)+32;
printf("Temperature in fahrenheit is %f ", far);
}
