#include <stdio.h>

/* 反转 [p, q] 区间 */
void reverse_range(char *p, char *q)
{
    char t;

    while (p < q) {
        t = *p;
        *p = *q;
        *q = t;
        p++;
        q--;
    }
}

int main(void)
{
    char s[256];
    char *p;
    char *start;
    int len = 0;

    if (fgets(s, sizeof(s), stdin) == NULL) {
        return 0;
    }
    p = s;
    while (*p != '\0' && *p != '\n') {
        len++;
        p++;
    }
    s[len] = '\0';
    if (len == 0) {
        printf("\n");
        return 0;
    }
    /* 先整体反转 */
    reverse_range(s, s + len - 1);
    /* 再逐个单词反转回来 */
    start = s;
    for (p = s; ; p++) {
        if (*p == ' ' || *p == '\0') {
            reverse_range(start, p - 1);
            if (*p == '\0') {
                break;
            }
            start = p + 1;
        }
    }
    printf("%s\n", s);
    return 0;
}
