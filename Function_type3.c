#include<stdio.h>
int factorial ();
int main()
{
    int ans;
    ans=factorial();
    printf("Factorial is: %d", ans);
    return 0;
}
int factorial (){
int i,fact=1,n;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(i=1;i<=n;i++) {
        fact=fact*i;
    }
    return fact;
}￼Enter
