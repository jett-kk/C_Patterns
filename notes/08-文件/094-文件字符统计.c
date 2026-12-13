#include <stdio.h>

int main(void)
{
    FILE *fp = NULL;
    int c;
    int chars = 0;
    int lines = 0;
    int words = 0;
    int inword = 0;
    int last = '\n';

    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("文件打开失败\n");
        return 0;
    }

    while ((c = fgetc(fp)) != EOF) {
        last = c;
        if (c == '\n') {
            lines++;
            inword = 0;
        } else {
            chars++;                 /* 换行符不计入字符数 */
            if (c == ' ' || c == '\t' || c == '\r') {
                inword = 0;
            } else if (inword == 0) {
                inword = 1;          /* 进入一个单词 */
                words++;
            }
        }
    }
    fclose(fp);

    if (chars > 0 && last != '\n') {
        lines++;                     /* 末行没有换行符也要算一行 */
    }

    printf("字符数 = %d\n", chars);
    printf("行数 = %d\n", lines);
    printf("单词数 = %d\n", words);
    return 0;
}
