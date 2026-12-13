#include <stdio.h>

/* 自己求长度 */
int my_strlen(char *s)
{
    int n = 0;

    while (*s != '\0') {
        n++;
        s++;
    }
    return n;
}

/* 自己比较大小 */
int my_strcmp(char *s1, char *s2)
{
    while (*s1 != '\0' && *s1 == *s2) {
        s1++;
        s2++;
    }
    if (*s1 > *s2) {
        return 1;
    }
    if (*s1 < *s2) {
        return -1;
    }
    return 0;
}

/* 自己复制字符串 */
char *my_strcpy(char *dst, char *src)
{
    char *p = dst;

    while (*src != '\0') {
        *p = *src;
        p++;
        src++;
    }
    *p = '\0';
    return dst;
}

int main(void)
{
    char s1[128];
    char s2[128];

    if (scanf("%127s", s1) != 1) {
        return 0;
    }
    if (scanf("%127s", s2) != 1) {
        return 0;
    }
    printf("%d\n", my_strlen(s1));
    printf("%d\n", my_strcmp(s1, s2));
    my_strcpy(s1, s2);
    printf("%s\n", s1);
    return 0;
}
