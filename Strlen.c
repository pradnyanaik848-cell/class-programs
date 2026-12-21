#include<stdio.h>
int main()
{
    char str1[50];
    int i,len=0;
    printf("Enter a string: \n");
    scanf("%s", str1);
    for(i=0;str1[i]!='\0';i++){
        len++;
    }
    printf("Length of the string: %d", len);
    return 0;
}
￼Enter
