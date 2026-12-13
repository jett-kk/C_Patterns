#include <stdio.h>

int main(void)
{
    int n = 0;
    int target = 0;
    int i = 0;
    int j = 0;
    int found = 0;
    int a[105];

    scanf("%d %d", &n, &target);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n && !found; i++) { /* 按 i 从小到大找第一组 */
        for (j = i + 1; j < n; j++) {
            if (a[i] + a[j] == target) {
                printf("%d %d\n", i, j);
                found = 1;
                break;
            }
        }
    }

    if (!found) {
        printf("没有找到\n");
    }
    return 0;
}
