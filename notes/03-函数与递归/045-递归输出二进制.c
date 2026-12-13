#include <stdio.h>

/* 递归输出 n 的二进制：先递归高位，再输出本位 */
void to_bin(unsigned int n)
{
    if (n > 1)
    {
        to_bin(n / 2);
    }
    putchar('0' + (int)(n % 2));
}

int main(void)
{
    unsigned int n;

    if (scanf("%u", &n) != 1)
    {
        return 0;
    }
    to_bin(n);
    putchar('\n');
    return 0;
}
