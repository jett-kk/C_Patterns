#include <stdio.h>

int calls = 0; /* 递归函数被调用的总次数 */

/* 递归求斐波那契第 n 项，规定 F(1)=F(2)=1 */
int fib(int n)
{
    calls++;
    if (n <= 2)
    {
        return 1;
    }
    return fib(n - 1) + fib(n - 2);
}

int main(void)
{
    int n;
    int f;

    if (scanf("%d", &n) != 1)
    {
        return 0;
    }
    f = fib(n);
    printf("F(%d) = %d\n", n, f);
    printf("调用次数 = %d\n", calls);
    return 0;
}
