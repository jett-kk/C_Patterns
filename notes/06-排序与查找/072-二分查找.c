#include <stdio.h>

int main(void)
{
    int n;
    int a[105];
    int x;
    int i;
    int low;
    int high;
    int mid;
    int index = -1;
    int cnt = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    scanf("%d", &x);

    low = 0;
    high = n - 1;
    while (low <= high)
    {
        mid = (low + high) / 2;
        cnt++;
        if (a[mid] == x)
        {
            index = mid;
            break;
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

    printf("index = %d, 查找次数 = %d\n", index, cnt);
    return 0;
}
