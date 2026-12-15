#include<stdio.h>
#include<math.h>
void main()
{
float x1,x2,y1,y2, dist, Answer;
printf("Enter the value of x1,y1,x2,y2");
scanf("%f%f%f%f", &x1,&y1,&x2,&y2);
dist=((x2-x1)*(x2-x1))+((y2-y1)*(y2-y1));
Answer = sqrt(dist);
printf("Distance between two point is %f", Answer);
}
