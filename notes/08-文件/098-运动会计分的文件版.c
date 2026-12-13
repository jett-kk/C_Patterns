#include <stdio.h>

int main(void)
{
    FILE *fp = NULL;
    int total[6] = {0};
    int cls = 0;
    int sc = 0;
    int i;

    /* 启动时先读旧成绩，文件不存在就全 0 */
    fp = fopen("score.txt", "r");
    if (fp != NULL) {
        for (i = 1; i <= 5; i++) {
            if (fscanf(fp, "%d", &total[i]) != 1) {
                total[i] = 0;
            }
        }
        fclose(fp);
    }

    while (scanf("%d %d", &cls, &sc) == 2) {
        if (cls == 0 && sc == 0) {
            break;
        }
        if (cls < 1 || cls > 5) {
            continue;
        }
        total[cls] += sc;
        printf("%d 班 总分 %d\n", cls, total[cls]);
    }

    fp = fopen("score.txt", "w");
    if (fp == NULL) {
        printf("文件打开失败\n");
        return 0;
    }
    for (i = 1; i <= 5; i++) {
        fprintf(fp, "%d\n", total[i]);
    }
    fclose(fp);

    printf("已保存\n");
    return 0;
}
