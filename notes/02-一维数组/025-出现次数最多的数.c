#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    int j = 0;
    int c = 0;
    int best = 0;
    int bestcnt = 0;
    int a[105];

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    best = a[0];
    bestcnt = 0;
    for (i = 0; i < n; i++) {
        c = 0;
        for (j = 0; j < n; j++) {
            if (a[j] == a[i]) {
                c++;
            }
        }
        /* 次数更多，或次数相同但数值更小，才替换 */
        if (c > bestcnt || (c == bestcnt && a[i] < best)) {
            bestcnt = c;
            best = a[i];
        }
    }

    printf("%d 出现 %d 次\n", best, bestcnt);
    return 0;
}
