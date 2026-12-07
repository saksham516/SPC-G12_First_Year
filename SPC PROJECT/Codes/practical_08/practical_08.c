#include <stdio.h>

int main() {
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    int x = 7, y = 2;
    float f = 9.99f;
    char ch = 'A';
    int n = 100;

    printf("\n--- Type Casting ---\n");
    printf("x / y            = %d\n", x / y);
    printf("(float)x / y     = %.2f\n", (float)x / y);
    printf("(int)9.99        = %d\n", (int)f);
    printf("(int)'A'         = %d\n", (int)ch);
    printf("(char)100        = %c\n", (char)n);
    printf("(float)n         = %.2f\n", (float)n);
    printf("'A' + 2 (char)   = %c\n", (char)(ch + 2));
    return 0;
}
