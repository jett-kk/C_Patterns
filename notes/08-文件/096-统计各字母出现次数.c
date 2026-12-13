#include <stdio.h>

int main(void)
{
    FILE *fp = NULL;
    int cnt[26] = {0};
    int c;
    int i;

    fp = fopen("words.txt", "r");
    if (fp == NULL) {
        printf("文件打开失败\n");
        return 0;
    }

    while ((c = fgetc(fp)) != EOF) {
        if (c >= 'A' && c <= 'Z') {
            cnt[c - 'A']++;
        } else if (c >= 'a' && c <= 'z') {
            cnt[c - 'a']++;
        }
    }
    fclose(fp);

    for (i = 0; i < 26; i++) {
        if (cnt[i] > 0) {
            printf("%c: %d\n", 'a' + i, cnt[i]);
        }
    }
    return 0;
}
