#include <stdio.h>

int main() {
    int marks[5] = {80, 75, 90, 85, 70};
    int total = 0, high = marks[0], low = marks[0];

    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }

    printf("Total = %d, Avg = %.1f, High = %d, Low = %d\n\n",
           total, total / 5.0, high, low);

    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{5, 6}, {7, 8}};
    int sum[2][2];

    printf("Matrix Sum:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}