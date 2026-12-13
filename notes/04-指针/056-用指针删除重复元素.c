#include <stdio.h>

int main(void)
{
    int n;
    int a[105];
    int *p;
    int *q;
    int *r;
    int dup;
    int m;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (p = a; p < a + n; p++) {
        if (scanf("%d", p) != 1) {
            return 0;
        }
    }
    q = a; /* q 指向保留区末尾（不含） */
    for (p = a; p < a + n; p++) {
        dup = 0;
        for (r = a; r < q; r++) {
            if (*r == *p) {
                dup = 1;
                break;
            }
        }
        if (!dup) {
            *q = *p;
            q++;
        }
    }
    m = (int)(q - a);
    printf("%d\n", m);
    for (p = a; p < q; p++) {
        if (p > a) {
            printf(" ");
        }
        printf("%d", *p);
    }
    printf("\n");
    return 0;
}
