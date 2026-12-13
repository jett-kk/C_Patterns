#include <stdio.h>

/* 传值：只交换副本 */
void swap_value(int x, int y)
{
    int t;
    t = x;
    x = y;
    y = t;
}

/* 传址：直接改调用者的变量 */
void swap_addr(int *x, int *y)
{
    int t;
    t = *x;
    *x = *y;
    *y = t;
}

int main(void)
{
    int a;
    int b;

    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }
    printf("传值前 %d %d\n", a, b);
    swap_value(a, b);
    printf("传值后 %d %d\n", a, b);
    printf("传址前 %d %d\n", a, b);
    swap_addr(&a, &b);
    printf("传址后 %d %d\n", a, b);
    return 0;
}
