#include <stdio.h>

int main(void)
{
    int a[3][3];
    int i, j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    /* 输出时把行列下标反过来即可 */
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%d", a[j][i]);
        }
        printf("\n");
    }

    return 0;
}
