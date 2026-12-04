#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, count = 0;
    double sum = 0;

    printf("Enter number: ");
    scanf("%d", &n);

    for (temp = n; temp > 0; temp = temp / 10) {
        count++;
    }

    for (temp = n; temp > 0; temp = temp / 10) {
        int d = temp % 10;
        sum = sum + pow(d, count);
    }

    if ((int)sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an Armstrong number\n", n);

    return 0;
}