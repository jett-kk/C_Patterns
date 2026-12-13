#include <stdio.h>

int main(void)
{
    int n;
    int id[55];
    int score[55];
    int i;
    int j;
    int best;
    int t;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d %d", &id[i], &score[i]);
    }

    /* 总分高者在前；总分相同则学号小者在前 */
    for (i = 0; i < n - 1; i++)
    {
        best = i;
        for (j = i + 1; j < n; j++)
        {
            if (score[j] > score[best] ||
                (score[j] == score[best] && id[j] < id[best]))
            {
                best = j;
            }
        }
        t = score[i];
        score[i] = score[best];
        score[best] = t;
        t = id[i];
        id[i] = id[best];
        id[best] = t;
    }

    for (i = 0; i < n; i++)
    {
        printf("%d %d\n", id[i], score[i]);
    }
    return 0;
}
