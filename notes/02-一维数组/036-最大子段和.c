#define __USE_MINGW_ANSI_STDIO 1
#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    long long cur = 0;
    long long ans = 0;
    int a[105];

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    cur = a[0];
    ans = a[0];
    for (i = 1; i < n; i++) {
        if (cur > 0) { /* cur 为正才有必要延续 */
            cur = cur + a[i];
        } else {
            cur = a[i];
        }
        if (cur > ans) {
            ans = cur;
        }
    }

    printf("最大子段和 = %lld\n", ans);
    return 0;
}
