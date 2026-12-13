#include <stdio.h>

int main(void)
{
    FILE *in = NULL;
    FILE *out = NULL;
    char buf[256];
    int n = 0;

    in = fopen("in.txt", "r");
    if (in == NULL) {
        printf("文件打开失败\n");
        return 0;
    }
    out = fopen("out.txt", "w");
    if (out == NULL) {
        fclose(in);
        printf("文件打开失败\n");
        return 0;
    }

    /* fgets 保留行尾换行符，行号从 1 开始 */
    while (fgets(buf, sizeof(buf), in) != NULL) {
        n++;
        fprintf(out, "%d: %s", n, buf);
    }

    fclose(in);
    fclose(out);
    printf("处理完成，共 %d 行\n", n);
    return 0;
}
