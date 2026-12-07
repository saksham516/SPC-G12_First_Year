#include <stdio.h>

int main() {
    int i, n, sum = 0, a = 0, b = 1, next;

    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers till %d = %d\n", n, sum);

    printf("\n(c) Using break, continue and goto:\n");
    for (i = 1; i <= 10; i++) {
        if (i % 3 == 0)
            continue;
        if (i == 8)
            break;
        printf("i = %d\n", i);
    }
    goto end;
    printf("This line is skipped by goto\n");
end:
    printf("Reached label 'end' using goto\n");
    return 0;
}
