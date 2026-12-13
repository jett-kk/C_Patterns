#include <stdio.h>

int is_prime(int n)
{
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    int prime_cnt = 0, prime_sum = 0, comp_cnt = 0;

    for (int n = 2; n <= 100; n++) {
        if (is_prime(n)) {
            prime_cnt++;
            prime_sum += n;
        } else {
            comp_cnt++;
        }
    }
    printf("素数个数 = %d，素数和 = %d\n", prime_cnt, prime_sum);
    printf("合数个数 = %d\n", comp_cnt);
    return 0;
}
