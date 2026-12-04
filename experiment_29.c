#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    int scores[3]; // array inside structure
};

int main() {
    struct Employee emp[5] = {
        {1, "Prachi", {90, 88, 92}},
        {2, "Aman",   {80, 82, 79}},
        {3, "Neha",   {85, 87, 86}},
        {4, "Karan",  {75, 78, 80}},
        {5, "Pooja",  {89, 91, 90}}
    };

    for (int i = 0; i < 5; i++) {
        printf("ID: %d | Name: %-6s | Scores: %d, %d, %d\n",
               emp[i].id, emp[i].name,
               emp[i].scores[0], emp[i].scores[1], emp[i].scores[2]);
    }

    return 0;
}