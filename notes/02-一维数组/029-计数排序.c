#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    int v = 0;
    int first = 1;
    int cnt[101] = {0};

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &v);
        if (v >= 0 && v <= 100) {
            cnt[v]++;
        }
    }

    for (v = 0; v <= 100; v++) {
        while (cnt[v] > 0) { /* 值从小到大，每个值输出 cnt[v] 次 */
            if (!first) {
                printf(" ");
            }
            printf("%d", v);
            first = 0;
            cnt[v]--;
        }
    }
    printf("\n");
    return 0;
}
