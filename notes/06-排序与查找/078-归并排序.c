#include <stdio.h>

#define MAXN 105

int tmp[MAXN];

/* 合并 a[left..mid] 与 a[mid+1..right] */
void mergeArray(int a[], int left, int mid, int right)
{
    int i = left;
    int j = mid + 1;
    int k = left;

    while (i <= mid && j <= right)
    {
        if (a[i] <= a[j])
        {
            tmp[k++] = a[i++];
        }
        else
        {
            tmp[k++] = a[j++];
        }
    }
    while (i <= mid)
    {
        tmp[k++] = a[i++];
    }
    while (j <= right)
    {
        tmp[k++] = a[j++];
    }
    for (k = left; k <= right; k++)
    {
        a[k] = tmp[k];
    }
}

void mergeSort(int a[], int left, int right)
{
    int mid;

    if (left >= right)
    {
        return;
    }
    mid = (left + right) / 2;
    mergeSort(a, left, mid);
    mergeSort(a, mid + 1, right);
    mergeArray(a, left, mid, right);
}

int main(void)
{
    int n;
    int a[MAXN];
    int i;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    mergeSort(a, 0, n - 1);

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
