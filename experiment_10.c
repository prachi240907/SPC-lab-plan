#include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 50)
        grade = 'C';
    else
        grade = 'D';

    printf("Grade: %c\n", grade);

    switch (grade) {
        case 'A': printf("Remark: Very good job!\n"); break;
        case 'B': printf("Remark: Good work!\n"); break;
        case 'C': printf("Remark: Fair, keep trying.\n"); break;
        case 'D': printf("Remark: Needs more practice.\n"); break;
        default:  printf("Remark: Invalid marks.\n");
    }

    return 0;
}