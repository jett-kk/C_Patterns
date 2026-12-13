#include <stdio.h>

/* 把十进制正整数 n 转成 base 进制，倒序写回 out */
void to_base(int n, int base, char *out)
{
    const char *digits = "0123456789ABCDEF";
    int len = 0;
    int i;

    if (n == 0)
    {
        out[len++] = '0';
    }
    while (n > 0)
    {
        out[len++] = digits[n % base];
        n /= base;
    }
    for (i = 0; i < len / 2; i++)
    {
        char t = out[i];

        out[i] = out[len - 1 - i];
        out[len - 1 - i] = t;
    }
    out[len] = '\0';
}

int main(void)
{
    int n;
    int base;
    char buf[64];

    if (scanf("%d %d", &n, &base) != 2)
    {
        return 0;
    }
    to_base(n, base, buf);
    printf("%s\n", buf);
    return 0;
}
