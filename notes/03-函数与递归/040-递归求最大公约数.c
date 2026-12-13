#include <stdio.h>

/* 递归版欧几里得算法 */
int gcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }
    return gcd(b, a % b);
}

int main(void)
{
    int a;
    int b;

    if (scanf("%d %d", &a, &b) != 2)
    {
        return 0;
    }
    printf("gcd = %d\n", gcd(a, b));
    return 0;
}
