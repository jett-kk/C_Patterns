#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

int main(void) {
    int n = 0;
    int k = 0;
    int i;
    int v;
    int first = 1;
    Node *head = NULL;
    Node *tail = NULL;
    Node *p = NULL;
    Node *pre = NULL;
    Node *slow = NULL;
    Node *fast = NULL;
    Node *s = NULL;

    if (scanf("%d %d", &n, &k) != 2) {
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
    fast = head;
    slow = head;
    pre = NULL;
    for (i = 0; i < k && fast != NULL; i++) {   /* fast 先走 k 步 */
        fast = fast->next;
    }
    while (fast != NULL) {                      /* 两个指针一起走 */
        pre = slow;
        slow = slow->next;
        fast = fast->next;
    }
    if (pre == NULL) {                          /* 删的是表头 */
        head = slow->next;
    } else {
        pre->next = slow->next;
    }
    free(slow);
    for (p = head; p != NULL; p = p->next) {
        if (!first) {
            printf(" ");
        }
        printf("%d", p->data);
        first = 0;
    }
    printf("\n");
    while (head != NULL) {
        p = head->next;
        free(head);
        head = p;
    }
    return 0;
}
