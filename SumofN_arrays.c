#include<stdio.h>
int main()
{
    int a [100], i,n,sum=0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter the %d elements: \n", n);
    for(i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    for(i=0;i<n;i++){
        sum=sum+a[i];
    }
    printf("Sum=%d", sum);
    return 0;
}￼Enter
