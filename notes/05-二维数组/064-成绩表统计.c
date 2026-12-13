#include <stdio.h>

int main(void)
{
    int s[5][3];
    int total[5];
    double sum[3];
    int i, j;

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &s[i][j]);
        }
    }

    /* 按行累加：每人总分 */
    for (i = 0; i < 5; i++) {
        total[i] = 0;
        for (j = 0; j < 3; j++) {
            total[i] += s[i][j];
        }
        printf("%d\n", total[i]);
    }

    /* 按列累加再除以人数：每科平均分 */
    for (j = 0; j < 3; j++) {
        sum[j] = 0;
        for (i = 0; i < 5; i++) {
            sum[j] += s[i][j];
        }
    }
    printf("%.1f %.1f %.1f\n", sum[0] / 5, sum[1] / 5, sum[2] / 5);

    return 0;
}
