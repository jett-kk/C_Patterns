#include <stdio.h>

int main(void)
{
    int n;
    int a[25];
    int i;
    int j;
    int key;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for (i = 1; i < n; i++)
    {
        key = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;

        for (j = 0; j < n; j++)
        {
            if (j > 0)
            {
                printf(" ");
            }
            printf("%d", a[j]);
        }
        printf("\n");
    }
    return 0;
}
