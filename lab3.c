#include<stdio.h>
int main()
{
 char upper, lower;
 printf("Enter a character in uppercase : ");
 scanf("%c", &upper);
 lower=upper+32;
 printf("The character in lowercase is = %c ", lower);
 return 0;
 }
