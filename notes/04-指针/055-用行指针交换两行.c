#include <stdio.h>

int main(void)
{
    int a[3][4];
    int (*pa)[4] = a;
    int (*pb)[4] = a + 2;
    int *x;
    int *y;
    int *end;
    int i;
    int j;
    int t;

    for (i = 0; i < 3; i++) {
        x = *(pa + i);
        for (j = 0; j < 4; j++) {
            if (scanf("%d", x + j) != 1) {
                return 0;
            }
        }
    }
    /* 第 1 行与第 3 行逐个元素交换 */
    x = *pa;
    y = *pb;
    end = x + 4;
    while (x < end) {
        t = *x;
        *x = *y;
        *y = t;
        x++;
        y++;
    }
    for (i = 0; i < 3; i++) {
        x = *(pa + i);
        for (j = 0; j < 4; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%d", *(x + j));
        }
        printf("\n");
    }
    return 0;
}
