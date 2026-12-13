#include <stdio.h>

int main(void)
{
    int a[10][10];
    int n, i, j;
    int main_sum = 0;
    int sub_sum = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    /* 主对角线 a[i][i]，副对角线 a[i][n-1-i] */
    for (i = 0; i < n; i++) {
        main_sum += a[i][i];
        sub_sum += a[i][n - 1 - i];
    }

    printf("主对角线和 = %d\n", main_sum);
    printf("副对角线和 = %d\n", sub_sum);

    return 0;
}
