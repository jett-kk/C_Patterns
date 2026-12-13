#include <stdio.h>

/* 递归求字符串长度，不使用 strlen */
int str_len(const char *s)
{
    if (*s == '\0')
    {
        return 0;
    }
    return 1 + str_len(s + 1);
}

int main(void)
{
    char s[128];

    if (scanf("%127s", s) != 1)
    {
        return 0;
    }
    printf("长度 = %d\n", str_len(s));
    return 0;
}
