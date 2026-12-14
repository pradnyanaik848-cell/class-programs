#include<stdio.h>
void large(int a, int b, int c);
int main()
{
    int a,b,c;
    printf("Enter the values of a,b,c: \n");
    scanf("%d%d%d", &a,&b,&c);
    large(a,b,c);
    return 0;
    
}
void large(int a,int b,int c) {
    int largest;
    largest=a;
    if(b>a) {
        if(b>c) {
            largest=b;
        }
        else {
            largest=c;
        }
    }
    else if(c>a){
        largest=c;
}
    else {
        largest=a;
    }
    printf("Largest number: %d", largest);
}￼Enter
