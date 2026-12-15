#include<stdio.h>
int factorial(int n);
int main()
{
  int n, ans;
    printf("Enter a number: ");
    scanf("%d", &n);
    ans=factorial (n);
printf("Factorial is : %d", ans);
    return 0;
}
int factorial(int n)
{
    int i, fact=1;
    for(i=1;i<=n;i++)
        {
            fact=fact*i;
        }
    return fact;
}￼Enter
