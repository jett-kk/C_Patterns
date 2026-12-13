#include <stdio.h>

int main(void)
{
    double e = 1.0, term = 1.0;
    int i = 1, count = 1;

    while (1) {
        term /= i;
        if (term < 0.000001) {
            break;
        }
        e += term;
        count++;
        i++;
    }
    printf("e ≈ %.6f\n", e);
    printf("共累加 %d 项\n", count);
    return 0;
}
