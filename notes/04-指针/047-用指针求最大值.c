#include <stdio.h>

int main(void)
{
    int n;
    int a[105];
    int max;
    int *p;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (p = a; p < a + n; p++) {
        if (scanf("%d", p) != 1) {
            return 0;
        }
    }
    max = *a;
    for (p = a; p < a + n; p++) {
        if (*p > max) {
            max = *p;
        }
    }
    printf("max = %d\n", max);
    return 0;
}
