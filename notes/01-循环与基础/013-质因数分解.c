#include <stdio.h>

int main(void)
{
    int n, i;
    int first = 1;

    scanf("%d", &n);
    printf("%d=", n);
    for (i = 2; i * i <= n; i++) {
        while (n % i == 0) {
            if (!first) {
                printf("*");
            }
            printf("%d", i);
            first = 0;
            n /= i;
        }
    }
    if (n > 1) {
        if (!first) {
            printf("*");
        }
        printf("%d", n);
    }
    printf("\n");
    return 0;
}
