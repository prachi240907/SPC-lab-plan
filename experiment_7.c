#include <stdio.h>

int main() {
    int a = 10, b = 4;

    // arithmetic operators
    printf("Add: %d, Sub: %d, Mul: %d, Div: %d, Mod: %d\n", a + b, a - b, a * b, a / b, a % b);

    // relational operators
    printf("a > b: %d, a == b: %d\n", a > b, a == b);

    // logical operators
    printf("AND: %d, OR: %d, NOT: %d\n", (a > 5 && b < 10), (a < 2 || b < 10), !(a == b));

    // assignment operator
    a += 2;
    printf("After a += 2: %d\n", a);

    // increment and decrement operators
    printf("b++ = %d\n", b++);
    printf("now b = %d\n", b);

    // bitwise operators
    int x = 6, y = 3;
    printf("x&y = %d, x|y = %d, x^y = %d, x<<1 = %d, x>>1 = %d\n",
           x & y, x | y, x ^ y, x << 1, x >> 1);

    return 0;
}