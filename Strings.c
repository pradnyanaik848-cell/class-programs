#include <stdio.h>

int main()
{
    char str[50][50];
    int n, i;

    printf("Enter number of names: ");
    scanf("%d", &n);

    printf("Enter names:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%49s", str[i]);
    }

    printf("Entered names are:\n");

    for(i = 0; i < n; i++)
    {
        printf("%s\n", str[i]);
    }

    return 0;
}￼Enter
