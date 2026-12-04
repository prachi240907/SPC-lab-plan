#include <stdio.h>

int g = 20; // global for extern

void demo() {
    auto int a = 1;
    static int s = 1;
    printf("a = %d, s = %d\n", a++, s++);
}

int main() {
    register int r = 7;
    extern int g;

    printf("r = %d, g = %d\n", r, g);
    demo();
    demo();
    demo();

    return 0;
}