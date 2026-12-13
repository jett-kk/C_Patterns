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
    int x = 0;
    int del = 0;
    int rest = 0;
    int first = 1;
    Node *head = NULL;
    Node *tail = NULL;
    Node *p = NULL;
    Node *pre = NULL;
    Node *t = NULL;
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
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    while (head != NULL && head->data == x) {   /* 表头连续命中 */
        t = head;
        head = head->next;
        free(t);
        del++;
    }
    pre = head;
    if (pre != NULL) {
        p = pre->next;
        while (p != NULL) {
            if (p->data == x) {
                t = p;
                pre->next = p->next;
                p = pre->next;                  /* 先取后继再释放 */
                free(t);
                del++;
            } else {
                pre = p;
                p = p->next;
            }
        }
    }
    for (p = head; p != NULL; p = p->next) {
        if (!first) {
            printf(" ");
        }
        printf("%d", p->data);
        first = 0;
        rest++;
    }
    printf("\n");
    printf("删除 %d 个，剩余 %d 个\n", del, rest);
    while (head != NULL) {
        p = head->next;
        free(head);
        head = p;
    }
    return 0;
}
