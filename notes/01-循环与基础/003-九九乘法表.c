#include <stdio.h>

int main(void)
{
    char buf[32];

    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= i; j++) {
            sprintf(buf, "%d*%d=%d", j, i, j * i);
            printf("%-8s", buf);
        }
        printf("\n");
    }
    return 0;
}
