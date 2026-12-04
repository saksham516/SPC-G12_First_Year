#include <stdio.h>

#define COLLEGE "Chitkara University"

int globalCount = 100;

int main() {
    int age = 18;
    float cgpa = 8.75f;
    char grade = 'A';
    const double PI = 3.14159265;
    int student_marks = 95;
    int _count = 1;

    printf("College       : %s\n", COLLEGE);
    printf("Age           : %d\n", age);
    printf("CGPA          : %.2f\n", cgpa);
    printf("Grade         : %c\n", grade);
    printf("PI (const)    : %.8f\n", PI);
    printf("student_marks : %d\n", student_marks);
    printf("_count        : %d\n", _count);
    printf("globalCount   : %d\n", globalCount);

    {
        int age = 25;
        printf("Inner block age = %d\n", age);
    }
    printf("Outer age       = %d\n", age);
    return 0;
}
