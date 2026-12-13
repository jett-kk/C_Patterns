#include <stdio.h>

int main(void)
{
    int a[10][10];
    int n, i, j;
    int value = 1;

    scanf("%d", &n);

    /* 偶数行从左往右填，奇数行从右往左填 */
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i % 2 == 0) {
                a[i][j] = value++;
            } else {
                a[i][n - 1 - j] = value++;
            }
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
