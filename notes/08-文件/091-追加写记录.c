#include <stdio.h>

int main(void)
{
    FILE *fp = NULL;
    char buf[128];
    int n = 0;
    int i;

    if (scanf("%d", &n) != 1) {
        n = 0;
    }

    /* 追加模式写入，原有内容保留 */
    fp = fopen("log.txt", "a");
    if (fp == NULL) {
        printf("文件打开失败\n");
        return 0;
    }
    for (i = 0; i < n; i++) {
        if (scanf("%127s", buf) != 1) {
            break;
        }
        fprintf(fp, "%s\n", buf);
    }
    fclose(fp);

    /* 重新以只读方式打开，逐行显示全部内容 */
    fp = fopen("log.txt", "r");
    if (fp == NULL) {
        printf("文件打开失败\n");
        return 0;
    }
    while (fgets(buf, sizeof(buf), fp) != NULL) {
        printf("%s", buf);
    }
    fclose(fp);
    return 0;
}
