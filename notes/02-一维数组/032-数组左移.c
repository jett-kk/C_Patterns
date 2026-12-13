#include <stdio.h>

int main(void)
{
    int n = 0;
    int k = 0;
    int i = 0;
    int j = 0;
    int tmp = 0;
    int a[105];

    scanf("%d %d", &n, &k);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    k = k % n; /* 防止 k 超过 n */

    for (i = 0, j = k - 1; i < j; i++, j--) { /* 反转前 k 个 */
        tmp = a[i];
        a[i] = a[j];
        a[j] = tmp;
    }
    for (i = k, j = n - 1; i < j; i++, j--) { /* 反转后 n-k 个 */
        tmp = a[i];
        a[i] = a[j];
        a[j] = tmp;
    }
    for (i = 0, j = n - 1; i < j; i++, j--) { /* 整体反转 */
        tmp = a[i];
        a[i] = a[j];
        a[j] = tmp;
    }

    for (i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", a[i]);
    }
    printf("\n");
    return 0;
}
