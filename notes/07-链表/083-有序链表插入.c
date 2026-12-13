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
    Node *head = NULL;
    Node *tail = NULL;
    Node *p = NULL;
    Node *pre = NULL;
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
    s = (Node *)malloc(sizeof(Node));
    if (s == NULL) {
        return 0;
    }
    s->data = x;
    s->next = NULL;
    pre = NULL;
    p = head;
    while (p != NULL && p->data < x) {
        pre = p;
        p = p->next;
    }
    if (pre == NULL) {          /* 插在表头 */
        s->next = head;
        head = s;
    } else {                    /* 插在 pre 之后 */
        s->next = p;
        pre->next = s;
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
