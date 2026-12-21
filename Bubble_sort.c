#include<stdio.h>
int main()
{
    int a[100], i,n,temp,j;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter the %d elements: \n", n);
    for(i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    printf("The entered elements are: \n");
    for(i=0;i<n;i++){
        printf("%d", a[i]);
    }
    printf("*****SORTING*****\n");
    for(i=0;i<n-1;i++){
       for(j=0;j<n-i-1;j++){
           if(a[j]>a[j+1]){
               temp=a[j];
               a[j]=a[j+1];
               a[j+1]=temp;
           }
       } 
    }
    printf("The sorted elements are : \n");
    for(i=0;i<n;i++){
        printf("%d\t", a[i]);
    }
    return 0;
}￼Enter
