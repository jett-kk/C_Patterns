#include <stdio.h>

/* 指针接收数组，原地冒泡排序 */
void sort(int *a, int n)
{
    int i;
    int j;
    int t;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (*(a + j) > *(a + j + 1)) {
                t = *(a + j);
                *(a + j) = *(a + j + 1);
                *(a + j + 1) = t;
            }
        }
    }
}

int main(void)
{
    int n;
    int a[105];
    int *p;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (p = a; p < a + n; p++) {
        if (scanf("%d", p) != 1) {
            return 0;
        }
    }
    sort(a, n);
    for (p = a; p < a + n; p++) {
        if (p > a) {
            printf(" ");
        }
        printf("%d", *p);
    }
    printf("\n");
    return 0;
}
