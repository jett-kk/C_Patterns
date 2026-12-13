#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, half;

    scanf("%d", &n);
    half = n / 2;
    for (int r = 0; r < n; r++) {
        int d = abs(half - r);
        for (int k = 0; k < d; k++) {
            printf(" ");
        }
        if (d == half) {
            printf("*\n");
        } else {
            printf("*");
            for (int k = 0; k < n - 2 * d - 2; k++) {
                printf(" ");
            }
            printf("*\n");
        }
    }
    return 0;
}
