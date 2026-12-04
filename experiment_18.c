#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, c;
    printf("Fibonacci: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    // (b) Sum of even numbers up to 10
    int sum = 0;
    for (int i = 2; i <= 10; i += 2) {
        sum += i;
    }
    printf("\nEven sum up to 10 = %d\n", sum);

    // (c) break, continue, goto
    for (int i = 1; i <= 6; i++) {
        if (i == 2) continue; // skip 2
        if (i == 5) break;    // stop at 5
        printf("%d ", i);
    }

    goto done;
done:
    printf("\nReached goto label\n");

    return 0;
}