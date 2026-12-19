#include<stdio.h>
int main()
{
  int a=10;
  float b=5.45;
  void *ptr;
  ptr=&a;
  
  printf("%d", *(int *)ptr);
  ptr=&b;
  printf("%f", *(float *)ptr);
  return 0;
}
