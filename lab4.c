#include<stdio.h>
void main()
{
int j1,j2,j3,longest;
printf("Enter the value for 3 jumps : ");
scanf("%d%d%d", &j1,&j2,&j3);
longest = j1;
if(j2>longest)
longest=j2;
if(j3>longest)
longest=j3;
printf("The longest distance is = %d", longest);
}
