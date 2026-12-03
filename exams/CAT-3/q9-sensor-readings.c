#include <stdio.h>
int main(){
/*A sensor sends n readings. Zero and negative readings are faults and must be ignored using continue For the
valid (positive) readings, report how many there are, their sum and the largest one.
If there is no positive reading print NONE.*/
    int n, a, count = 0, sum = 0, max = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a);

        if (a <= 0)
            continue;

        count++;
        sum += a;

        if (a > max)
            max = a;
    }

    if (count == 0)
        printf("NONE");
    else
        printf("%d\n%d\n%d", count, sum, max);

    return 0;
}
