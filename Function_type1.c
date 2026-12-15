#include<stdio.h>
void factorial();
int main()
{
    factorial ();
    return 0;
}
void factorial () {
    int i,n,fact=1;
    printf("Enter a number: \n");
    scanf("%d",&n);
    for(i=1;i<=n;i++) {
        fact=fact*i;
    }
    printf("Factorial=%d", fact);
}￼Enter
