#include <stdio.h>

int step = 0; /* 累计移动步数 */

/* 把 n 个盘子从 from 借助 aux 移到 to */
void hanoi(int n, char from, char aux, char to)
{
    if (n == 0)
    {
        return;
    }
    hanoi(n - 1, from, to, aux);
    printf("%c -> %c\n", from, to);
    step++;
    hanoi(n - 1, aux, from, to);
}

int main(void)
{
    int n;

    if (scanf("%d", &n) != 1 || n < 1 || n > 10)
    {
        return 0;
    }
    hanoi(n, 'A', 'B', 'C');
    printf("共 %d 步\n", step);
    return 0;
}
