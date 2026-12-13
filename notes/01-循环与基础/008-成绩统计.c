#include <stdio.h>

int main(void)
{
    int x, n = 0, sum = 0, max = -1;

    while (scanf("%d", &x) == 1 && x != -1) {
        n++;
        sum += x;
        if (x > max) {
            max = x;
        }
    }

    if (n == 0) {
        printf("没有成绩\n");
    } else {
        printf("n = %d\n", n);
        printf("avg = %.2f\n", (double)sum / n);
        printf("max = %d\n", max);
    }
    return 0;
}
