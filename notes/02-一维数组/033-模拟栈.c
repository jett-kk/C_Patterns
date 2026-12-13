#include <stdio.h>
#include <string.h>

#define CAP 100

int main(void)
{
    int m = 0;
    int i = 0;
    int x = 0;
    int top = -1; /* 栈顶下标，-1 表示空栈 */
    int st[CAP];
    char op[16];

    scanf("%d", &m);
    for (i = 0; i < m; i++) {
        scanf("%15s", op);
        if (strcmp(op, "push") == 0) {
            scanf("%d", &x);
            if (top + 1 >= CAP) {
                printf("栈满\n");
            } else {
                top++;
                st[top] = x;
            }
        } else if (strcmp(op, "pop") == 0) {
            if (top < 0) {
                printf("栈空\n");
            } else {
                printf("%d\n", st[top]);
                top--;
            }
        } else if (strcmp(op, "top") == 0) {
            if (top < 0) {
                printf("栈空\n");
            } else {
                printf("%d\n", st[top]);
            }
        }
    }
    return 0;
}
