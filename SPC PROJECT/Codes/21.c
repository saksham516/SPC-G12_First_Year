#include <stdio.h>

int g = 10;

void counter() {
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main() {
    extern int g;
    register int r;
    int i;

    printf("--- auto vs static ---\n");
    for (i = 1; i <= 3; i++)
        counter();

    printf("\n--- register ---\n");
    for (r = 1; r <= 3; r++)
        printf("register r = %d\n", r);

    printf("\n--- extern ---\n");
    printf("Value of global g = %d\n", g);
    g = g + 5;
    printf("Value of g after change = %d\n", g);
    return 0;
}
