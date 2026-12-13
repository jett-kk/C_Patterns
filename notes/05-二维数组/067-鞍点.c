#include <stdio.h>

int main(void)
{
    int a[100][100];
    int m, n;
    int i, j, k;
    int row_max_col, is_min, found = 0;

    scanf("%d %d", &m, &n);
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < m && !found; i++) {
        /* 第一步：找出本行最大值所在列 */
        row_max_col = 0;
        for (j = 1; j < n; j++) {
            if (a[i][j] > a[i][row_max_col]) {
                row_max_col = j;
            }
        }
        /* 本题约定鞍点只取矩阵内部元素，边界行列不参与 */
        if (i == 0 || i == m - 1 || row_max_col == 0 || row_max_col == n - 1) {
            continue;
        }
        /* 第二步：看这一列里它是不是最小值 */
        is_min = 1;
        for (k = 0; k < m; k++) {
            if (a[k][row_max_col] < a[i][row_max_col]) {
                is_min = 0;
                break;
            }
        }
        if (is_min) {
            printf("鞍点在第 %d 行第 %d 列，值为 %d\n", i, row_max_col, a[i][row_max_col]);
            found = 1;
        }
    }

    if (!found) {
        printf("没有鞍点\n");
    }

    return 0;
}
