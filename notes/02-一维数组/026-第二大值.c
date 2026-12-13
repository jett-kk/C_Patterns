#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    int max1 = 0;
    int max2 = 0;
    int a[105];

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    if (a[0] > a[1]) {
        max1 = a[0];
        max2 = a[1];
    } else {
        max1 = a[1];
        max2 = a[0];
    }
    for (i = 2; i < n; i++) {
        if (a[i] > max1) {
            max2 = max1; /* 原最大值顺移为第二大 */
            max1 = a[i];
        } else if (a[i] > max2) {
            max2 = a[i];
        }
    }

    printf("第二大的数是 %d\n", max2);
    return 0;
}
