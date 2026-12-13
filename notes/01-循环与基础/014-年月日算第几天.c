#include <stdio.h>

int main(void)
{
    int y, m, d, total = 0;
    int days[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    scanf("%d %d %d", &y, &m, &d);
    if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0) {
        days[2] = 29;
    }
    for (int i = 1; i < m; i++) {
        total += days[i];
    }
    total += d;
    printf("这是第 %d 天\n", total);
    return 0;
}
