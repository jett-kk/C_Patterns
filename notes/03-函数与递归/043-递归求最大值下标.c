#include <stdio.h>

/* 递归：前 n 个元素中最大值的下标，相同则取最小下标 */
int max_index(const int *a, int n)
{
    int k;

    if (n == 1)
    {
        return 0;
    }
    k = max_index(a, n - 1);
    if (a[n - 1] > a[k])
    {
        return n - 1;
    }
    return k;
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
    printf("最大值下标 = %d\n", max_index(a, n));
    return 0;
}
