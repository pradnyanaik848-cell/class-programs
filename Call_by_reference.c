#include<stdio.h>
int change(int *a);
int main()
{
    int x=20;
    printf("value of x before: %d", x);
    change(&x);
    printf("Value of x after: %d",x);
    return 0;
}
int change(int *a) {
    *a=25;
}￼Enter
