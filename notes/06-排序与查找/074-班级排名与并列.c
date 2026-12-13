#include <stdio.h>

int main(void)
{
    int score[5];
    int cls[5];
    int i;
    int j;
    int best;
    int t;
    int rank;

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &score[i]);
        cls[i] = i + 1;
    }

    /* 选中最大分放到前面，分数和班级号一起交换 */
    for (i = 0; i < 4; i++)
    {
        best = i;
        for (j = i + 1; j < 5; j++)
        {
            if (score[j] > score[best])
            {
                best = j;
            }
        }
        t = score[i];
        score[i] = score[best];
        score[best] = t;
        t = cls[i];
        cls[i] = cls[best];
        cls[best] = t;
    }

    rank = 0;
    for (i = 0; i < 5; i++)
    {
        if (i == 0 || score[i] != score[i - 1])
        {
            rank = i + 1;
        }
        printf("%d %d %d\n", rank, cls[i], score[i]);
    }
    return 0;
}
