#include<stdio.h>
int main()
{
 int a[100], i,n,j,temp;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter the %d elements: \n");
    for(i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    printf("The entered elements are: \n");
    for(i=0;i<n;i++){
        printf("%d\t", a[i]);
    }
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(a[i]>a[j]){
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    printf("\nThe sorted elements are: ");
    for(i=0;i<n;i++){
        printf("%d\t", a[i]);
    }
    return 0;
}￼Enter
