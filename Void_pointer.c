#include<stdio.h>
int main()
{
  int a=10;
  float b=5.45;
  void *ptr;
  ptr=&a;
  ptr=&b;
  printf("%d", *(int *)ptr);
  printf("%d", *(float *)ptr);
  return 0;
}
