#include<stdio.h>
int main()
{
    int a[100], n,i,low,mid,high, key, flag=0;
    printf("Enter the number of elements: \n");
    scanf("%d", &n);
    printf("Enter %d elements: \n",n);
    for (i=0;i<n;i++){
        scanf ("%d", &a[i]);
    }
    printf("Enter the element to be searched: \n");
    scanf("%d", &key);
    low=0;
    high=n-1;
    while(low<=high){
        mid=(low+high)/2;
        if(a[mid]==key){
            flag=1;
            break;
        }
        else if(a[mid]<key)
            low=mid+1;
        
        else 
            high=mid-1;
    
        
}
    if(flag==1){
        printf("Element is found at position %d", mid+1);
        
    }
    else
        printf("Element not found");
    return 0;
}￼Enter
