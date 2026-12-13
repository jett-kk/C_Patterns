#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    int d = 0;
    int cnt[10] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &d);
        if (d >= 0 && d <= 9) {
            cnt[d]++;
        }
    }

    for (d = 0; d <= 9; d++) {
        if (cnt[d] > 0) {
            printf("%d：%d 次\n", d, cnt[d]); /* 全角冒号 */
        }
    }
    return 0;
}
