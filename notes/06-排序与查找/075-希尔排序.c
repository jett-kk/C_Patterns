#include <stdio.h>

int main(void)
{
    int n;
    int a[105];
    int i;
    int j;
    int gap;
    int key;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    /* 增量依次取 n/2、n/4、…、1，每个增量做一趟插入排序 */
    for (gap = n / 2; gap >= 1; gap = gap / 2)
    {
        for (i = gap; i < n; i++)
        {
            key = a[i];
            j = i - gap;
            while (j >= 0 && a[j] > key)
            {
                a[j + gap] = a[j];
                j = j - gap;
            }
            a[j + gap] = key;
        }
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
    return 0;
}
