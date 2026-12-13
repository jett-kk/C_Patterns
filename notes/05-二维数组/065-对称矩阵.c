#include <stdio.h>

int main(void)
{
    int a[10][10];
    int n, i, j;
    int ok = 1;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    /* 只比较上三角 i<j，发现不等立刻停止 */
    for (i = 0; i < n && ok; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i][j] != a[j][i]) {
                ok = 0;
                break;
            }
        }
    }

    if (ok) {
        printf("是对称矩阵\n");
    } else {
        printf("不是对称矩阵\n");
    }

    return 0;
}
