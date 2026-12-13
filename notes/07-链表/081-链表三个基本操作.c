#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

/* 尾插法建表 */
static Node *createList(int n) {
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

static int listLength(const Node *head) {
    int cnt = 0;
    const Node *p = head;

    while (p != NULL) {
        cnt++;
        p = p->next;
    }
    return cnt;
}

static int locate(const Node *head, int x) {
    int pos = 1;
    const Node *p = head;

    while (p != NULL) {
        if (p->data == x) {
            return pos;
        }
        pos++;
        p = p->next;
    }
    return -1;
}

static int getKth(const Node *head, int k) {
    int i;
    const Node *p = head;

    for (i = 1; i < k && p != NULL; i++) {
        p = p->next;
    }
    if (p == NULL) {
        return -1;
    }
    return p->data;
}

int main(void) {
    int n = 0;
    int x = 0;
    int k = 0;
    Node *head = NULL;
    Node *p = NULL;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    head = createList(n);
    if (scanf("%d", &x) != 1) {
        return 0;
    }
    if (scanf("%d", &k) != 1) {
        return 0;
    }
    printf("%d\n", listLength(head));
    printf("%d\n", locate(head, x));
    printf("%d\n", getKth(head, k));
    while (head != NULL) {
        p = head->next;
        free(head);
        head = p;
    }
    return 0;
}
