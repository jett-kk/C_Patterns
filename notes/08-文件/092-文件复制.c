#include <stdio.h>

int main(void)
{
    FILE *src = NULL;
    FILE *dst = NULL;
    int c;
    long cnt = 0;

    src = fopen("a.txt", "r");
    if (src == NULL) {
        printf("文件打开失败\n");
        return 0;
    }
    dst = fopen("b.txt", "w");
    if (dst == NULL) {
        fclose(src);
        printf("文件打开失败\n");
        return 0;
    }

    /* 逐字符复制，读到的 EOF 不写入 */
    while ((c = fgetc(src)) != EOF) {
        fputc(c, dst);
        cnt++;
    }

    fclose(src);
    fclose(dst);
    printf("复制完成，共 %ld 个字符\n", cnt);
    return 0;
}
