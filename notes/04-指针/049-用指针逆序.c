#include <stdio.h>

int main(void)
{
    int n;
    int a[105];
    int *p;
    int *q;
    int *r;
    int t;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (r = a; r < a + n; r++) {
        if (scanf("%d", r) != 1) {
            return 0;
        }
    }
    p = a;
    q = a + n - 1;
    while (p < q) {
        t = *p;
        *p = *q;
        *q = t;
        p++;
        q--;
    }
    for (r = a; r < a + n; r++) {
        if (r > a) {
            printf(" ");
        }
        printf("%d", *r);
    }
    printf("\n");
    return 0;
}
