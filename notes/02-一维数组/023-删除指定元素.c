#include <stdio.h>

int main(void)
{
    int n = 0;
    int x = 0;
    int i = 0;
    int j = 0;
    int a[105];

    scanf("%d %d", &n, &x);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    j = 0;
    for (i = 0; i < n; i++) { /* j 记录写入位置，等于 x 的元素跳过 */
        if (a[i] != x) {
            a[j] = a[i];
            j++;
        }
    }

    printf("%d\n", j);
    for (i = 0; i < j; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", a[i]);
    }
    printf("\n"); /* 没有元素时输出空行 */
    return 0;
}
