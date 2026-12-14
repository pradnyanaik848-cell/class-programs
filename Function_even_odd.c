#include<stdio.h>
void check();
int n;
int main()
{
    printf("Enter a number: ");
    scanf("%d", &n);
    check();
    return 0;
}
void check () {
    if(n>0) {
        printf("Number is positive");
    }
    else {
        printf("Number is negative");
    }
    }
