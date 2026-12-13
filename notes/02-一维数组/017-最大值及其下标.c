#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    int a[105];
    int max = 0;
    int idx = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    max = a[0];
    idx = 0;
    for (i = 1; i < n; i++) {
        if (a[i] > max) { /* 用 > 保留第一次出现的下标 */
            max = a[i];
            idx = i;
        }
    }

    printf("max = %d, index = %d\n", max, idx);
    return 0;
}
