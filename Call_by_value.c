#include<stdio.h>
void sub(int n);
int main()
{
    int num=25;
    sub(num);
    printf("Original value: %d", num);
    return 0;
    
}
void sub(int n){
 
    n=n-5;
    printf("modified value: %d", n);
}￼Enter
