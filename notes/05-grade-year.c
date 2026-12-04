#include <stdio.h>

int main(void)
{
    int score;

    printf("请输入成绩(0-100):");
    scanf("%d", &score);

    if (score < 0 || score > 100) {
        printf("成绩不合法\n");
        return 1;
    }

    switch (score / 10) {
    case 10:
    case 9:
        printf("A\n");
        break;
    case 8:
        printf("B\n");
        break;
    case 7:
    case 6:
        printf("C\n");
        break;
    default:
        printf("D\n");
        break;
    }

    return 0;
}
