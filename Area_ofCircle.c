#include <stdio.h>
float area(float n);
int main() {
float res,n;
    printf("Enter the radius of circle: ");
    scanf("%f", &n);
    res=area(n);
    printf("Area of circle=%f", res);
    return 0;
}
    float area(float r) {
        float  ans;
        ans=3.14*r*r;
        return ans;
    }
￼Enter
