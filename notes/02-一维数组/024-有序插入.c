#include <stdio.h>

int main(void)
{
    int n = 0;
    int x = 0;
    int i = 0;
    int pos = 0;
    int a[110];

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &x);

    pos = n; /* 从后往前找第一个小于 x 的位置，边找边后移 */
    for (i = n - 1; i >= 0 && a[i] > x; i--) {
        a[i + 1] = a[i];
        pos = i;
    }
    a[pos] = x;

    for (i = 0; i <= n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", a[i]);
    }
    printf("\n");
    return 0;
}
