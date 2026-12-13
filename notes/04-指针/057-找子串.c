#include <stdio.h>

/* 返回 t 在 s 中首次出现的位置，找不到返回 -1 */
int find_sub(char *s, char *t)
{
    char *i;
    char *j;
    char *k;
    int pos = 0;

    if (*t == '\0') {
        return 0;
    }
    for (i = s; *i != '\0'; i++, pos++) {
        j = t;
        k = i;
        while (*j != '\0' && *k != '\0' && *j == *k) {
            j++;
            k++;
        }
        if (*j == '\0') {
            return pos;
        }
    }
    return -1;
}

int main(void)
{
    char s[256];
    char t[256];

    if (scanf("%255s", s) != 1) {
        return 0;
    }
    if (scanf("%255s", t) != 1) {
        return 0;
    }
    printf("位置 = %d\n", find_sub(s, t));
    return 0;
}
