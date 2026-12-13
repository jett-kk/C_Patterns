#include <stdio.h>

int main(void)
{
    char s[256];
    char *p;
    int letter = 0;
    int digit = 0;
    int space = 0;
    int other = 0;

    if (fgets(s, sizeof(s), stdin) == NULL) {
        return 0;
    }
    for (p = s; *p != '\0' && *p != '\n'; p++) {
        if ((*p >= 'A' && *p <= 'Z') || (*p >= 'a' && *p <= 'z')) {
            letter++;
        } else if (*p >= '0' && *p <= '9') {
            digit++;
        } else if (*p == ' ') {
            space++;
        } else {
            other++;
        }
    }
    printf("字母 %d 个\n", letter);
    printf("数字 %d 个\n", digit);
    printf("空格 %d 个\n", space);
    printf("其他 %d 个\n", other);
    return 0;
}
