#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

/* 尾插法建表 */
static Node *readList(int n) {
    Node *head = NULL;
    Node *tail = NULL;
    Node *s = NULL;
    int i;
    int v;

    for (i = 0; i < n; i++) {
        if (scanf("%d", &v) != 1) {
            break;
        }
        s = (Node *)malloc(sizeof(Node));
        if (s == NULL) {
            break;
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
    return head;
}

int main(void) {
    int n = 0;
    int m = 0;
    Node *a = NULL;
    Node *b = NULL;
    Node *head = NULL;
    Node *tail = NULL;
    Node *pick = NULL;
    Node *p = NULL;
    Node *q = NULL;

    if (scanf("%d %d", &n, &m) != 2) {
        return 0;
    }
    a = readList(n);
    b = readList(m);
    p = a;
    q = b;
    while (p != NULL && q != NULL) {    /* 归并，直接复用原结点 */
        if (p->data <= q->data) {
            pick = p;
            p = p->next;
        } else {
            pick = q;
            q = q->next;
        }
        pick->next = NULL;
        if (head == NULL) {
            head = pick;
            tail = pick;
        } else {
            tail->next = pick;
            tail = pick;
        }
    }
    if (p != NULL) {
        if (head == NULL) {
            head = p;
        } else {
            tail->next = p;
        }
    } else if (q != NULL) {
        if (head == NULL) {
            head = q;
        } else {
            tail->next = q;
        }
    }
    for (p = head; p != NULL; p = p->next) {
        if (p != head) {
            printf(" ");
        }
        printf("%d", p->data);
    }
    printf("\n");
    while (head != NULL) {
        p = head->next;
        free(head);
        head = p;
    }
    return 0;
}
