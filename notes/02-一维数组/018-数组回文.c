#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    int j = 0;
    int a[105];
    int flag = 1;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0, j = n - 1; i < j; i++, j--) {
        if (a[i] != a[j]) {
            flag = 0;
            break;
        }
    }

    if (flag) {
        printf("是回文\n");
    } else {
        printf("不是回文\n");
    }
    return 0;
}
