#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    int sum = 0;
    int mx = 0;
    int mn = 0;
    double avg = 0.0;
    int a[105];

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    mx = a[0];
    mn = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > mx) {
            mx = a[i];
        }
        if (a[i] < mn) {
            mn = a[i];
        }
    }

    avg = (double)(sum - mx - mn) / (n - 2); /* 去掉一个最大值和一个最小值 */
    printf("平均值 = %.2f\n", avg);
    return 0;
}
