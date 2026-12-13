#include <stdio.h>

int main(void)
{
    FILE *fp = NULL;
    int a[50];
    int n = 0;
    int i;
    int back = 0;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    if (n < 1) {
        n = 1;
    }
    if (n > 50) {
        n = 50;
    }
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            a[i] = 0;
        }
    }

    /* 写：每行一个整数 */
    fp = fopen("data.txt", "w");
    if (fp == NULL) {
        printf("文件打开失败\n");
        return 0;
    }
    for (i = 0; i < n; i++) {
        fprintf(fp, "%d\n", a[i]);
    }
    fclose(fp);

    /* 读：写完后关闭再重新打开，逐个与数组比对 */
    fp = fopen("data.txt", "r");
    if (fp == NULL) {
        printf("文件打开失败\n");
        return 0;
    }
    for (i = 0; i < n; i++) {
        if (fscanf(fp, "%d", &back) != 1 || back != a[i]) {
            printf("第 %d 个数不一致\n", i + 1);
            fclose(fp);
            return 0;
        }
    }
    fclose(fp);

    printf("写入 %d 个数，读回一致\n", n);
    return 0;
}
