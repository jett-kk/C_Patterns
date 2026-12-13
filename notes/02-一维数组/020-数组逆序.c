#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    int j = 0;
    int tmp = 0;
    int a[105];

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0, j = n - 1; i < j; i++, j--) { /* 就地首尾交换 */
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
