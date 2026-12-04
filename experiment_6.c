#include <stdio.h>

int main() {
    char c = 'A';
    short s = 10;
    int a = 20, b = 6;
    long l = 100000L;
    unsigned int u = 50;
    float f = 5.5;
    double d = 12.345;

    printf("char size = %zu byte\n", sizeof(c));
    printf("short size = %zu bytes\n", sizeof(s));
    printf("int size = %zu bytes\n", sizeof(a));
    printf("long size = %zu bytes\n", sizeof(l));
    printf("unsigned int size = %zu bytes\n", sizeof(u));
    printf("float size = %zu bytes\n", sizeof(f));
    printf("double size = %zu bytes\n", sizeof(d));

    printf("\nSum = %d\n", a + b);
    printf("Diff = %d\n", a - b);
    printf("Mul = %d\n", a * b);
    printf("Div = %d\n", a / b);
    printf("Rem = %d\n", a % b);

    return 0;
}