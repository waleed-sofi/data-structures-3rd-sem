#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };
struct Node *top = NULL;

void push(int x) {
    struct Node *t = malloc(sizeof(struct Node));
    t->data = x; t->next = top; top = t;
}
void pop() {
    if (!top) { printf("Stack Underflow\n"); return; }
    struct Node *t = top;
    printf("Popped: %d\n", t->data);
    top = top->next; free(t);
}
void peek() {
    if (!top) printf("Stack is empty\n"); else printf("Top element: %d\n", top->data);
}
void display() {
    if (!top) { printf("Stack is empty\n"); return; }
    printf("Stack (top to bottom): ");
    for (struct Node *p = top; p; p = p->next) printf("%d ", p->data);
    printf("\n");
}

int main() {
    int ch, x;
    do {
        printf("\n1.Push 2.Pop 3.Peek 4.Display 5.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Value: "); scanf("%d", &x); push(x); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
        }
    } while (ch != 5);
    return 0;
}
