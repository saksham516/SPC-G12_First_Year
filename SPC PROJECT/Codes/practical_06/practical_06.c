#include <stdio.h>

int main() {
    printf("Size of char          : %zu byte(s)\n", sizeof(char));
    printf("Size of short int     : %zu byte(s)\n", sizeof(short int));
    printf("Size of int           : %zu byte(s)\n", sizeof(int));
    printf("Size of long int      : %zu byte(s)\n", sizeof(long int));
    printf("Size of long long     : %zu byte(s)\n", sizeof(long long));
    printf("Size of unsigned int  : %zu byte(s)\n", sizeof(unsigned int));
    printf("Size of float         : %zu byte(s)\n", sizeof(float));
    printf("Size of double        : %zu byte(s)\n", sizeof(double));
    printf("Size of long double   : %zu byte(s)\n", sizeof(long double));

    int a = 17, b = 5;
    unsigned int u = 4000000000U;
    long long big = 9000000000LL;

    printf("\na = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d (integer division)\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("(float)a / b = %.2f\n", (float)a / b);
    printf("unsigned int u = %u\n", u);
    printf("long long big  = %lld\n", big);
    return 0;
}
