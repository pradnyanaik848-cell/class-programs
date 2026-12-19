#include<stdio.h>
int add();
int main()
{
    
    int res;
    
    res=add();
    printf("sum=%d", res);
    return 0;
}
int add() {
    int x,y;
    printf("Enter value of x and y: ");
    scanf("%d%d", &x,&y);
    return x+y;
}￼Enter
