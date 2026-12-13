#include <stdio.h>

int main(void)
{
    int n;
    int a[105];
    int *p;
    int pos = 0;
    int neg = 0;
    int zero = 0;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (p = a; p < a + n; p++) {
        if (scanf("%d", p) != 1) {
            return 0;
        }
    }
    for (p = a; p < a + n; p++) {
        if (*p > 0) {
            pos++;
        } else if (*p < 0) {
            neg++;
        } else {
            zero++;
        }
    }
    printf("正数: %d\n", pos);
    printf("负数: %d\n", neg);
    printf("零: %d\n", zero);
    return 0;
}
