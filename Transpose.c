#include<stdio.h>
int main ()
{
    int a[10][10], b[10][10], n, i,m, j;
    printf("Enter the rows and columns of the Matrix: \n");
    scanf("%d%d", &m,&n);
    printf("Enter the Matrix elements: \n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d", &a[i][j]);
        }
    }
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            b[j][i]=a[i][j];
        }
    }
    printf("TRANSPOSE\n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("%d\t", b[i][j]);
        }
        printf("\n");
    }
    return 0;
}￼Enter
