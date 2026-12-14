##include<stdio.h>
float area();
float r;
int main()
{
    float result;
    result=area();
    printf("Area od the circle is : %f", result);
    return 0;
    
}
 float area(){
    float ans;
    printf ("Enter the radius of the circle: \n");
    scanf("%f",&r);
    ans=3.14*r*r;
    return ans;
}￼Enter
