#include<stdio.h>
int main()
{
    int a[100], i,n, key, flag=0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter the %d elements: \n", n);
    for(i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    printf("Enter the number to be searched: \n");
    scanf("%d", & key);
    for(i=0;i<n;i++){
        if(a[i]==key){
            flag=1;
            break;
        }
        
    }
    if(flag==1){
        printf("Element is found at %d position", i+1);
    }
    else {
        printf("Element not found");
    }
    return 0;
}￼Enter
