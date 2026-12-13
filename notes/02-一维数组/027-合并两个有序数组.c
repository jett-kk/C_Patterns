#include <stdio.h>

int main(void)
{
    int n = 0;
    int m = 0;
    int i = 0;
    int j = 0;
    int k = 0;
    int a[105];
    int b[105];
    int c[210];

    scanf("%d %d", &n, &m);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < m; i++) {
        scanf("%d", &b[i]);
    }

    i = 0;
    j = 0;
    k = 0;
    while (i < n && j < m) { /* 归并：取较小的放入结果 */
        if (a[i] <= b[j]) {
            c[k] = a[i];
            i++;
        } else {
            c[k] = b[j];
            j++;
        }
        k++;
    }
    while (i < n) {
        c[k] = a[i];
        i++;
        k++;
    }
    while (j < m) {
        c[k] = b[j];
        j++;
        k++;
    }

    for (i = 0; i < k; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", c[i]);
    }
    printf("\n");
    return 0;
}
