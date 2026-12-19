#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
float a,b,c,det,x1,x2,real,img;
printf("Enter the coefficients : ");
scanf("%f%f%f", &a,&b,&c);
if(a==0)
{
printf("Roots are not possible");
exit(0);
}
det=(b*b)-(4*a*c);
if(det>0)
{
printf("Roots are real and distinct\n");
x1=((-b)+sqrt(det))/(2*a);
x2=((-b)-sqrt(det))/(2*a);
printf("x1=%f\n", x1);
printf("x2=%f", x2);
}
else if(det==0)
{
printf("Roots are real and equal\n");
x1=(-b)/(2*a);
x2=(-b)/(2*a);
printf("x1=%f\n", x1);
printf("x2=%f", x2);
}
else
{
printf("Roots are complex and imaginary\n");
real=(-b)/(2*a);
img=(sqrt(fabs(det)))/(2*a);
printf("x1=%f+i%f\n", real,img);
printf("x2=%f-i%f", real,img);
}
return 0;
}
