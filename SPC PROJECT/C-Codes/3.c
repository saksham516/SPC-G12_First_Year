#include <stdio.h>

#define PI 3.14159
#define MAX_SIZE 100
#define SQUARE(x) ((x) * (x))
#define AREA_CIRCLE(r) (PI * (r) * (r))

int main() {
    int r = 5;

    printf("Value of PI       = %.5f\n", PI);
    printf("Maximum size      = %d\n", MAX_SIZE);
    printf("Square of 7       = %d\n", SQUARE(7));
    printf("Area of circle(5) = %.2f\n", AREA_CIRCLE(r));

    return 0;
}
