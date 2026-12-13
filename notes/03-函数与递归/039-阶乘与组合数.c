#define __USE_MINGW_ANSI_STDIO 1
#include <stdio.h>

/* 递归求 n 的阶乘 */
long long fact(int n)
{
    if (n <= 1)
    {
        return 1LL;
    }
    return (long long)n * fact(n - 1);
}

/* 组合数 C(n,m)，复用 fact 三次 */
long long comb(int n, int m)
{
    return fact(n) / (fact(m) * fact(n - m));
}

int main(void)
{
    int n;
    int m;

    if (scanf("%d %d", &n, &m) != 2)
    {
        return 0;
    }
    printf("%lld\n", fact(n));
    printf("%lld\n", comb(n, m));
    return 0;
}
