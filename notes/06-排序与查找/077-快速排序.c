#include <stdio.h>

/* 以 a[left] 为基准划分，返回基准最终下标 */
int partition(int a[], int left, int right)
{
    int pivot = a[left];
    int i = left;
    int j = right;

    while (i < j)
    {
        while (i < j && a[j] >= pivot)
        {
            j--;
        }
        a[i] = a[j];
        while (i < j && a[i] <= pivot)
        {
            i++;
        }
        a[j] = a[i];
    }
    a[i] = pivot;
    return i;
}

void quickSort(int a[], int left, int right)
{
    int k;

    if (left >= right)
    {
        return;
    }
    k = partition(a, left, right);
    quickSort(a, left, k - 1);
    quickSort(a, k + 1, right);
}

int main(void)
{
    int n;
    int a[105];
    int i;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    quickSort(a, 0, n - 1);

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
