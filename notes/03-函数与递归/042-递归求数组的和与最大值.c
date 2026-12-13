#include <stdio.h>

/* 递归：前 n 个元素之和 = 前 n-1 个之和 + a[n-1] */
int sum(const int *a, int n)
{
    if (n == 1)
    {
        return a[0];
    }
    return sum(a, n - 1) + a[n - 1];
}

/* 递归：前 n 个元素的最大值 */
int max_of(const int *a, int n)
{
    int m;

    if (n == 1)
    {
        return a[0];
    }
    m = max_of(a, n - 1);
    return m > a[n - 1] ? m : a[n - 1];
}

int main(void)
{
    int a[50];
    int n;
    int i;

    if (scanf("%d", &n) != 1 || n < 1 || n > 50)
    {
        return 0;
    }
    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &a[i]) != 1)
        {
            return 0;
        }
    }
    printf("sum = %d\n", sum(a, n));
    printf("max = %d\n", max_of(a, n));
    return 0;
}
