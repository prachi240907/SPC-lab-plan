#include <stdio.h>

int main() {
    int a = 15, b = 45, c = 30;
    int big = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Largest number = %d\n", big);

    int x = 7, y = 2;
    float f = (float)x / y; // int to float
    int i = (int)f;         // float to int
    char ch = (char)65;     // int to char ('A')

    printf("x/y as float = %.2f\n", f);
    printf("float as int = %d\n", i);
    printf("65 as char = %c\n", ch);

    return 0;
}