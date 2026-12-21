#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    char str1[10],str2[10];
    int n, i, len1,len2;
    printf("Enter first string: \n");
    scanf("%s", &str1);
    printf("Enter second string: \n");
    scanf("%s", &str2);
    len1=strlen(str1);
    len2=strlen(str2);
    if(len1!=len2) {
        printf("Strings are different");
    }
    else {
        for(i=0;str1[i]!='\0';i++){
            if(str1[i]==str2[i]){
                printf("Strings are equal");
                exit(0);
            }
            else{
                printf("Strings are different");
        }
    }
}
    return 0;
}￼Enter
