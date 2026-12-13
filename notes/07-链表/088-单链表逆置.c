#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

static void printList(const Node *head) {
    const Node *p = NULL;

    for (p = head; p != NULL; p = p->next) {
        if (p != head) {
            printf(" ");
        }
        printf("%d", p->data);
    }
    printf("\n");
}

int main(void) {
    int n = 0;
    int i;
    int v;
    Node *head = NULL;
    Node *tail = NULL;
    Node *p = NULL;
    Node *pre = NULL;
    Node *nxt = NULL;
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
    printList(head);                    /* 逆置前 */
    pre = NULL;
    p = head;
    while (p != NULL) {                 /* 三指针原地逆置 */
        nxt = p->next;
        p->next = pre;
        pre = p;
        p = nxt;
    }
    head = pre;                         /* 新表头 */
    printList(head);                    /* 逆置后 */
    while (head != NULL) {
        p = head->next;
        free(head);
        head = p;
    }
    return 0;
}
