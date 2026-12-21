#include<stdio.h>
#include<string.h>
int main()
{
    char str1[20],str2[20], str3[50];
    int i,k;
    printf("Enter 1st string: \n");
    scanf("%s", str1);
    printf("Enter 2nd string: \n");
    scanf("%s", str2);
    k=0;
    for(i=0;str1[i]!='\0';i++){
        str3[k]=str1[i];
        k++;
    }
    for(i=0;str2[i]!='\0';i++){
        str3[k]=str2[i];
        k++;
    }
    str3[k]='\0';
    printf("Concatenated string : %s", str3);
    return 0;
}￼Enter
