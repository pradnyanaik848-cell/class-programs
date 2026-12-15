#include<stdio.h>
void swap(int *a, int *b);
int main()
{
    int x=30, y=50;
    printf("Before swap: %d %d\n", x,y);
    swap(&x,&y);
    printf("After swap: %d %d",x,y);
    return 0;
}
void swap(int *a, int *b) {
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}￼Enter
