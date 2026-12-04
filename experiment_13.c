#include <stdio.h>

int main() {
    int n, temp, digits = 0, rev = 0;

    printf("Enter number: ");
    scanf("%d", &n);

    temp = n;
    while (temp != 0) {
        int rem = temp % 10;
        rev = rev * 10 + rem;
        digits++;
        temp = temp / 10;
    }

    printf("Digits = %d\n", digits);
    printf("Reverse = %d\n", rev);

    return 0;
}