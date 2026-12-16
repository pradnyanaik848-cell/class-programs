#include<stdio.h>

struct Student
{
    int roll;
    float marks;
};

int main()
{
    struct Student s1;

    printf("Enter roll number and marks: ");
    scanf("%d %f", &s1.roll, &s1.marks);

    printf("Roll number = %d\n", s1.roll);
    printf("Marks = %f", s1.marks);

    return 0;
}￼Enter
