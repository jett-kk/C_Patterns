#include <stdio.h>

/* 顺序查找，返回下标，*cmp 记录比较次数 */
int seqSearch(const int a[], int n, int x, int *cmp)
{
    int i;

    *cmp = 0;
    for (i = 0; i < n; i++)
    {
        (*cmp)++;
        if (a[i] == x)
        {
            return i;
        }
    }
    return -1;
}

/* 二分查找，返回下标，*cmp 记录比较次数 */
int binSearch(const int a[], int n, int x, int *cmp)
{
    int low = 0;
    int high = n - 1;
    int mid;

    *cmp = 0;
    while (low <= high)
    {
        mid = (low + high) / 2;
        (*cmp)++;
        if (a[mid] == x)
        {
            return mid;
        }
        else if (a[mid] < x)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return -1;
}

int main(void)
{
    int n;
    int a[105];
    int x;
    int i;
    int k1;
    int k2;
    int i1;
    int i2;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    scanf("%d", &x);

    i1 = seqSearch(a, n, x, &k1);
    i2 = binSearch(a, n, x, &k2);

    printf("顺序查找：比较 %d 次，下标 %d\n", k1, i1);
    printf("二分查找：比较 %d 次，下标 %d\n", k2, i2);
    return 0;
}
