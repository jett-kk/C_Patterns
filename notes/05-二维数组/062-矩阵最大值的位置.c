#include <stdio.h>

int main(void)
{
    int a[20][20];
    int m, n;
    int i, j;
    int r = 0, c = 0;

    scanf("%d %d", &m, &n);
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    /* 行优先扫描，只有严格大于才更新，天然保留最先出现的最大元 */
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            if (a[i][j] > a[r][c]) {
                r = i;
                c = j;
            }
        }
    }

    printf("max = %d, row = %d, col = %d\n", a[r][c], r, c);

    return 0;
}
