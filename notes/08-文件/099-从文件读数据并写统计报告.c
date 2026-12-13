#include <stdio.h>

int main(void)
{
    FILE *in = NULL;
    FILE *out = NULL;
    int id = 0;
    int sc = 0;
    int sum = 0;
    int mx = 0;
    int mn = 101;
    int cnt = 0;
    int pass = 0;
    double avg = 0.0;
    double rate = 0.0;

    in = fopen("score.txt", "r");
    if (in == NULL) {
        printf("文件打开失败\n");
        return 0;
    }
    while (fscanf(in, "%d %d", &id, &sc) == 2) {
        sum += sc;
        if (cnt == 0 || sc > mx) {
            mx = sc;
        }
        if (sc < mn) {
            mn = sc;
        }
        cnt++;
        if (sc >= 60) {
            pass++;
        }
    }
    fclose(in);

    if (cnt == 0) {
        printf("文件没有数据\n");
        return 0;
    }
    avg = (double)sum / cnt;
    rate = 100.0 * pass / cnt;

    /* 屏幕和 report.txt 各输出一份相同内容 */
    out = fopen("report.txt", "w");
    if (out == NULL) {
        printf("文件打开失败\n");
        return 0;
    }
    printf("平均分 %.1f\n", avg);
    fprintf(out, "平均分 %.1f\n", avg);
    printf("最高分 %d\n", mx);
    fprintf(out, "最高分 %d\n", mx);
    printf("及格率 %.1f%%\n", rate);
    fprintf(out, "及格率 %.1f%%\n", rate);
    fclose(out);

    return 0;
}
