#include <stdio.h>

#define PI 3.14159
#define AREA_CIRCLE(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;
    /* Comments are stripped by the preprocessor before compilation */
    // printf("This line is commented out and will not execute.\n");
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.2f\n", AREA_CIRCLE(radius));
    return 0;
}