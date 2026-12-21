#include<stdio.h>
#include<string.h>
int main()
{
    char str1[10],str2[10];
    int k, n, i;
    printf("Enter the first string: \n");
    scanf("%s", str1);
    for(i=0;str1[i]!=0;i++){
        
            str2[i]=str1[i];
        
    }
    str2[i]='\0';
    printf("Copied string is : %s", str2);
    return 0;
}￼Enter
