#include <stdio.h>

int main(void)
{
    int start_year, end_year, count = 0;

    printf("请输入起始年份：");
    scanf("%d", &start_year);
    printf("请输入结束年份：");
    scanf("%d", &end_year);

    printf("\n%d年到%d年之间的闰年有：\n", start_year, end_year);
    for (int i = start_year; i <= end_year; i++) {
        if ((i % 4 == 0 && i % 100 != 0) || (i % 400 == 0)) {
            printf("%d\n", i);
            count++;
        }
    }
    printf("\n总共有 %d 个闰年\n", count);
    return 0;
}