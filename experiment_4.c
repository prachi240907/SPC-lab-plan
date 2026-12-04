#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter Name: ");
    scanf("%49s", name);
    printf("Enter Age: ");
    scanf("%d", &age);
    printf("Enter Marks in 3 Subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\n--- Student Details ---\n");
    printf("Name\t: %s\n", name);
    printf("Age\t: %d years\n", age);
    printf("Marks\t: %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total\t: %.2f\n", m1 + m2 + m3);
    return 0;
}