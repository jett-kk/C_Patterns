#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    int sum = 0;
    int mx = 0;
    int mn = 0;
    int over = 0;
    double avg = 0.0;
    int a[105];

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    avg = (double)sum / n;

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
    for (i = 0; i < n; i++) {
        if ((double)a[i] > 1.5 * avg) { /* 超过平均值 1.5 倍 */
            over++;
        }
    }

    printf("avg = %.2f\n", avg);
    printf("max = %d\n", mx);
    printf("min = %d\n", mn);
    printf("超限 = %d\n", over);
    return 0;
}
