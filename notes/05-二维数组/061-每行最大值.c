#include <stdio.h>

int main(void)
{
    int a[100][100];
    int m, n;
    int i, j, best;

    scanf("%d %d", &m, &n);
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < m; i++) {
        best = a[i][0];
        for (j = 1; j < n; j++) {
            if (a[i][j] > best) {
                best = a[i][j];
            }
        }
        printf("%d\n", best);
    }

    return 0;
}
