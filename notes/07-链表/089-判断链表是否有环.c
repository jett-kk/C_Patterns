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
    int has = 0;
    Node *head = NULL;
    Node *tail = NULL;
    Node *p = NULL;
    Node *entry = NULL;
    Node *slow = NULL;
    Node *fast = NULL;
    Node *s = NULL;

    if (scanf("%d %d", &n, &k) != 2) {
        return 0;
    }
    for (i = 1; i <= n; i++) {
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
        if (i == k) {
            entry = s;                  /* 记住第 k 个结点 */
        }
    }
    if (head == NULL) {
        return 0;
    }
    if (k > 0 && entry != NULL) {
        tail->next = entry;             /* 人为接环 */
    }
    slow = head;
    fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) {
            has = 1;
            break;
        }
    }
    if (!has) {
        printf("没有环\n");
    } else {
        slow = head;                    /* 一个指针回表头，同步前进找入口 */
        while (slow != fast) {
            slow = slow->next;
            fast = fast->next;
        }
        printf("有环，入口是 %d\n", slow->data);
    }
    if (has && tail != NULL) {
        tail->next = NULL;              /* 断环后才能安全释放 */
    }
    while (head != NULL) {
        p = head->next;
        free(head);
        head = p;
    }
    return 0;
}
