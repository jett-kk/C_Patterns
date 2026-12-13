#include <stdio.h>

int main(void)
{
    int target, guess, count = 0, hit = 0;

    scanf("%d", &target);
    while (count < 7) {
        scanf("%d", &guess);
        count++;
        if (guess > target) {
            printf("太大了\n");
        } else if (guess < target) {
            printf("太小了\n");
        } else {
            printf("猜中了，共 %d 次\n", count);
            hit = 1;
            break;
        }
    }
    if (!hit) {
        printf("次数用完\n");
    }
    return 0;
}
