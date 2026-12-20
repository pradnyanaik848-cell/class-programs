here#include<stdio.h>
int main()
{
    int a[100],n,i,esum=0,osum=0, sum=0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter the %d elements: \n");
    for(i=0;i<n;i++){
    scanf("%d", &a[i]);
}
    for(i=0;i<n;i++){
        if(a[i]%2==0){
            esum=esum+a[i];
        }
        else {
            osum=osum+a[i];
        }
        sum=sum+a[i];
    }
    printf("sum of even numbers: %d\n", esum);
    printf("Sum of odd numbers: %d\n", osum);
    printf("Sum of all numbers : %d", sum);
    return 0;
}
