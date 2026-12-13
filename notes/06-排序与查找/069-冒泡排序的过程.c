#include <stdio.h>

int main(void)
{
    int n;
    int a[25];
    int i;
    int j;
    int t;
    int pass;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    /* 共 n-1 趟，每趟结束后打印一次当前数组 */
    for (pass = 1; pass <= n - 1; pass++)
    {
        for (j = 0; j < n - pass; j++)
        {
            if (a[j] > a[j + 1])
            {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
        printf("第 %d 趟：", pass);
        for (i = 0; i < n; i++)
        {
            if (i > 0)
            {
                printf(" ");
            }
            printf("%d", a[i]);
        }
        printf("\n");
    }

    printf("最终：");
    for (i = 0; i < n; i++)
    {
        if (i > 0)
        {
            printf(" ");
        }
        printf("%d", a[i]);
    }
    printf("\n");
    return 0;
}
