#include<stdio.h>
int add(int a, int b);
int main()
{
    int x,y, ans;
    printf("Enter the value of x and y: ");
    scanf("%d%d", &x, &y);
    ans=add(x,y);
    printf("Sum=%d", ans);
    return 0;
}
int add(int a, int b) {
    int sum;
    sum=a+b;
    return sum;
}
￼Enter
