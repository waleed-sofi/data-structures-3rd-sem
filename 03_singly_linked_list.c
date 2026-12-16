#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

struct Node* create(int n) {
    struct Node *head = NULL, *tail = NULL;
    for (int i = 0; i < n; i++) {
        struct Node *t = malloc(sizeof(struct Node));
        printf("Enter value %d: ", i + 1); scanf("%d", &t->data); t->next = NULL;
        if (!head) head = tail = t; else { tail->next = t; tail = t; }
    }
    return head;
}

struct Node* insert(struct Node *head, int val, int pos) {
    struct Node *t = malloc(sizeof(struct Node)); t->data = val;
    if (pos == 1 || !head) { t->next = head; return t; }
    struct Node *p = head;
    for (int i = 1; i < pos - 1 && p->next; i++) p = p->next;
    t->next = p->next; p->next = t;
    return head;
}

struct Node* delete(struct Node *head, int val) {
    if (!head) { printf("List empty\n"); return head; }
    struct Node *p = head, *prev = NULL;
    while (p && p->data != val) { prev = p; p = p->next; }
    if (!p) { printf("Value not found\n"); return head; }
    if (!prev) head = p->next; else prev->next = p->next;
    free(p);
    return head;
}

void traverse(struct Node *head) {
    if (!head) { printf("List empty\n"); return; }
    for (; head; head = head->next) printf("%d -> ", head->data);
    printf("NULL\n");
}

int main() {
    struct Node *head = NULL;
    int ch, v, p, n;
    do {
        printf("\n1.Create 2.Insert 3.Delete 4.Traverse 5.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("How many nodes? "); scanf("%d", &n); head = create(n); break;
            case 2: printf("Value and position: "); scanf("%d %d", &v, &p); head = insert(head, v, p); break;
            case 3: printf("Value to delete: "); scanf("%d", &v); head = delete(head, v); break;
            case 4: traverse(head); break;
        }
    } while (ch != 5);
    return 0;
}
