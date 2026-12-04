#include <stdio.h>

int fact(int n) {
    int f = 1;
    for (int i = 1; i <= n; i++) f = f * i;
    return f;
}

int prime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i < n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 4, y = 9;

    printf("Factorial of 5 = %d\n", fact(5));
    printf("Is 7 prime? %d\n", prime(7));

    swap(&x, &y);
    printf("After swap: x = %d, y = %d\n", x, y);

    return 0;
}