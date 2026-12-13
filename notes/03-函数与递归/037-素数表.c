#include <stdio.h>

/* 判断 n 是否为素数，1 不是素数 */
int is_prime(int n)
{
    int i;

    if (n < 2)
    {
        return 0;
    }
    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    int n;
    int cnt = 0;

    for (n = 2; n <= 200; n++)
    {
        if (is_prime(n) == 0)
        {
            continue;
        }
        if (cnt > 0)
        {
            if (cnt % 10 == 0)
            {
                putchar('\n');
            }
            else
            {
                putchar(' ');
            }
        }
        printf("%d", n);
        cnt++;
    }
    putchar('\n');
    return 0;
}
