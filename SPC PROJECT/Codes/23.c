#include <stdio.h>

int main() {
    int arr[50], n, i, j, k, count, found = 0, printed;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        printed = 0;
        for (k = 0; k < i; k++)
            if (arr[k] == arr[i]) { printed = 1; break; }
        if (printed) continue;

        count = 0;
        for (j = 0; j < n; j++)
            if (arr[i] == arr[j]) count++;

        if (count > 1) {
            printf("%d(x%d) ", arr[i], count);
            found = 1;
        }
    }
    if (!found)
        printf("None");
    printf("\n");
    return 0;
}
