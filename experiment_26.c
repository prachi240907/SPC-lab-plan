#include <stdio.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    struct Student s[2] = {
        {1, "Prachi", 91.5},
        {2, "Riya", 87.0}
    };

    for (int i = 0; i < 2; i++) {
        printf("Roll: %d, Name: %s, Marks: %.1f\n", s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}