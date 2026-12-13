#include <stdio.h>

int main(void)
{
    int n = 0;
    int i = 0;
    int s = 0;
    int cnt[5] = {0, 0, 0, 0, 0};

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &s);
        if (s < 60) {
            cnt[0]++;
        } else if (s < 70) {
            cnt[1]++;
        } else if (s < 80) {
            cnt[2]++;
        } else if (s < 90) {
            cnt[3]++;
        } else {
            cnt[4]++;
        }
    }

    printf("0-59: %d\n", cnt[0]);
    printf("60-69: %d\n", cnt[1]);
    printf("70-79: %d\n", cnt[2]);
    printf("80-89: %d\n", cnt[3]);
    printf("90-100: %d\n", cnt[4]);
    return 0;
}
