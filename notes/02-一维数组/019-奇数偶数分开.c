#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    int k = 0;
    int a[105];
    int b[105];

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    k = 0;
    for (i = 0; i < n; i++) {   /* 第一遍放奇数 */
        if (a[i] % 2 != 0) {
            b[k] = a[i];
            k++;
        }
    }
    for (i = 0; i < n; i++) {   /* 第二遍放偶数 */
        if (a[i] % 2 == 0) {
            b[k] = a[i];
            k++;
        }
    }

    for (i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", b[i]);
    }
    printf("\n");
    return 0;
}
