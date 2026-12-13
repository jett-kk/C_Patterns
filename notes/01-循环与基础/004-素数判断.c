#include <stdio.h>

int main(void)
{
    int n, i;
    int is_prime = 1;

    scanf("%d", &n);
    if (n < 2) {
        is_prime = 0;
    }
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            is_prime = 0;
            break;
        }
    }
    printf("%d %s素数\n", n, is_prime ? "是" : "不是");
    return 0;
}
