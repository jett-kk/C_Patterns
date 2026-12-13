#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

int main(void) {
    int n = 0;
    int i;
    int v;
    int cnt = 0;
    int sum = 0;
    int maxv = 0;
    Node *head = NULL;
    Node *tail = NULL;
    Node *p = NULL;
    Node *s = NULL;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (i = 0; i < n; i++) {
        if (scanf("%d", &v) != 1) {
            return 0;
        }
        s = (Node *)malloc(sizeof(Node));
        if (s == NULL) {
            return 0;
        }
        s->data = v;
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
    maxv = head->data;                 /* 最大值用首结点初始化 */
    for (p = head; p != NULL; p = p->next) {
        sum += p->data;
        cnt++;
        if (p->data > maxv) {
            maxv = p->data;
        }
    }
    printf("sum = %d\n", sum);
    printf("avg = %.2f\n", (double)sum / cnt);
    printf("max = %d\n", maxv);
    while (head != NULL) {
        p = head->next;
        free(head);
        head = p;
    }
    return 0;
}
