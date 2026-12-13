#define __USE_MINGW_ANSI_STDIO 1  /* 让 MinGW 的 printf 支持 %lld，避免 -Wall 报警 */
#include <stdio.h>

int main(void)
{
    long long a, b, x, y, gcd, lcm;

    scanf("%lld %lld", &a, &b);
    x = a;
    y = b;
    while (y != 0) {
        long long t = x % y;
        x = y;
        y = t;
    }
    gcd = x;
    lcm = a / gcd * b;
    printf("gcd = %lld\n", gcd);
    printf("lcm = %lld\n", lcm);
    return 0;
}
