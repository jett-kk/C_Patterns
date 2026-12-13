#include <stdio.h>

int main(void)
{
    int n;
    int cnt[10] = {0};

    scanf("%d", &n);
    if (n == 0) {
        cnt[0] = 1;
    }
    while (n > 0) {
        cnt[n % 10]++;
        n /= 10;
    }
    for (int d = 0; d < 10; d++) {
        if (cnt[d] > 0) {
            printf("%d 出现 %d 次\n", d, cnt[d]);
        }
    }
    return 0;
}
