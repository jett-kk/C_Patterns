#include <stdio.h>

int main(void)
{
    char s[128];
    char *p;
    char *q;
    char t;
    int len = 0;

    if (scanf("%127s", s) != 1) {
        return 0;
    }
    p = s;
    while (*p != '\0') {
        len++;
        p++;
    }
    p = s;
    q = s + len - 1;
    while (p < q) {
        t = *p;
        *p = *q;
        *q = t;
        p++;
        q--;
    }
    printf("%s\n", s);
    return 0;
}
