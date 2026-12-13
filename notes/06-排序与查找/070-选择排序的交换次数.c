#include <stdio.h>

int main(void)
{
    int n;
    int a[25];
    int i;
    int j;
    int minIdx;
    int t;
    int cmpCount = 0;
    int swapCount = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n - 1; i++)
    {
        minIdx = i;
        for (j = i + 1; j < n; j++)
        {
            cmpCount++;
            if (a[j] < a[minIdx])
            {
                minIdx = j;
            }
        }
        /* 每轮都把第 i 位与最小值位置交换并计数 */
        t = a[i];
        a[i] = a[minIdx];
        a[minIdx] = t;
        swapCount++;
    }

    for (i = 0; i < n; i++)
    {
        if (i > 0)
        {
            printf(" ");
        }
        printf("%d", a[i]);
    }
    printf("\n");
    printf("比较次数 = %d\n", cmpCount);
    printf("交换次数 = %d\n", swapCount);
    return 0;
}
