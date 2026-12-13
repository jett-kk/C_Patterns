#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

int main(void) {
    int n = 0;
    int m = 0;
    int i;
    int first = 1;
    Node *head = NULL;
    Node *tail = NULL;
    Node *pre = NULL;
    Node *cur = NULL;
    Node *t = NULL;
    Node *s = NULL;

    if (scanf("%d %d", &n, &m) != 2) {
        return 0;
    }
    for (i = 1; i <= n; i++) {
        s = (Node *)malloc(sizeof(Node));
        if (s == NULL) {
            return 0;
        }
        s->data = i;
        s->next = NULL;
        if (head == NULL) {
            head = s;
            tail = s;
        } else {
            tail->next = s;
            tail = s;
        }
    }
    if (head == NULL) {
        return 0;
    }
    tail->next = head;                  /* 首尾相连成循环链表 */
    pre = tail;
    cur = head;
    while (cur != pre) {                /* 还剩多于一人 */
        for (i = 1; i < m; i++) {       /* 数 m-1 步 */
            pre = cur;
            cur = cur->next;
        }
        if (!first) {
            printf(" ");
        }
        printf("%d", cur->data);
        first = 0;
        t = cur;
        pre->next = cur->next;
        cur = pre->next;
        free(t);
    }
    printf("\n");
    printf("最后剩下 %d 号\n", cur->data);
    free(cur);
    return 0;
}
