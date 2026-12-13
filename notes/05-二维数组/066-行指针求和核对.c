#include <stdio.h>

int main(void)
{
    int score[5][3];
    int total[5];
    int (*row)[3];
    int i, j, sum, diff;

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &score[i][j]);
        }
    }

    /* 先按行累加得到各班总分，存进一维数组 */
    for (i = 0; i < 5; i++) {
        total[i] = 0;
        for (j = 0; j < 3; j++) {
            total[i] += score[i][j];
        }
    }

    /* 再用行指针遍历二维数组，逐班求和并核对 */
    i = 0;
    for (row = score; row < score + 5; row++) {
        sum = 0;
        for (j = 0; j < 3; j++) {
            sum += *(*row + j);
        }
        diff = sum - total[i];
        printf("第 %d 班：求和 %d，总分 %d，差 %d\n", i + 1, sum, total[i], diff);
        i++;
    }

    return 0;
}
