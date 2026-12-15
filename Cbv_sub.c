#include<stdio.h>
void subtract(int n);
int main()
{
    int x=50;
    subtract(x);
    printf("Original value:%d\n", x);
    return 0;
}
void subtract (int n) {
    n=n-10;
    printf("Modified value:%d \n", n);
}￼Enter
