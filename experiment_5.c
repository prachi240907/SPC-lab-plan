#include <stdio.h>

int sem = 2; // global variable

int main() {
    const float PI = 3.14; // constant value
    int age = 19;
    float cgpa = 9.1;
    char grade = 'A';

    printf("Name: Prachi\n");
    printf("Age: %d\n", age);
    printf("Semester: %d\n", sem);
    printf("CGPA: %.1f\n", cgpa);
    printf("Grade: %c\n", grade);
    printf("PI: %.2f\n", PI);

    {
        int x = 10; // only inside this block
        printf("Inside block x = %d\n", x);
    }

    return 0;
}