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
    Node *head = NULL;
    Node *tail = NULL;
    Node *p = NULL;
    Node *slow = NULL;
    Node *fast = NULL;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (i = 0; i < n; i++) {
        if (scanf("%d", &v) != 1) {
            return 0;
        }
        Node *s = (Node *)malloc(sizeof(Node));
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
    slow = head;
    fast = head;
    /* 偶数个结点时 slow 停在靠前的那一个 */
    while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    printf("中间结点的值是 %d\n", slow->data);
    while (head != NULL) {
        p = head->next;
        free(head);
        head = p;
    }
    return 0;
}
