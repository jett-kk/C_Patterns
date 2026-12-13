#include <stdio.h>

/* 把一个文件逐字符追加到 dst 末尾，返回行数，打不开返回 -1 */
static int append_file(FILE *dst, const char *name)
{
    FILE *src = NULL;
    int c;
    int lines = 0;
    int last = '\n';

    src = fopen(name, "r");
    if (src == NULL) {
        return -1;
    }
    while ((c = fgetc(src)) != EOF) {
        fputc(c, dst);
        last = c;
        if (c == '\n') {
            lines++;
        }
    }
    fclose(src);
    if (last != '\n') {
        lines++;
    }
    return lines;
}

int main(void)
{
    FILE *out = NULL;
    int la = 0;
    int lb = 0;

    out = fopen("c.txt", "w");
    if (out == NULL) {
        printf("文件打开失败\n");
        return 0;
    }
    la = append_file(out, "a.txt");
    lb = append_file(out, "b.txt");
    fclose(out);

    if (la < 0 || lb < 0) {
        printf("文件打开失败\n");
        return 0;
    }
    printf("合并完成，a 有 %d 行，b 有 %d 行\n", la, lb);
    return 0;
}
