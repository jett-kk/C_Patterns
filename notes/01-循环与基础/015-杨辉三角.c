#include <stdio.h>

int main(void)
{
    int n;
    int a[15][15] = {0};

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        a[i][0] = 1;
        a[i][i] = 1;
        for (int j = 1; j < i; j++) {
            a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
        }
        for (int j = 0; j <= i; j++) {
            printf("%d", a[i][j]);
            if (j < i) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
