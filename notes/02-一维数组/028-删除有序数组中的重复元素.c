#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    int j = 0;
    int a[105];

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    j = 0; /* a[0..j] 是已保留的部分 */
    for (i = 1; i < n; i++) {
        if (a[i] != a[j]) {
            j++;
            a[j] = a[i];
        }
    }

    printf("%d\n", j + 1);
    for (i = 0; i <= j; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", a[i]);
    }
    printf("\n");
    return 0;
}
