#include <stdio.h>
#define MAX 5

int q[MAX], front = -1, rear = -1;

int isFull()  { return (rear + 1) % MAX == front; }
int isEmpty() { return front == -1; }

void enqueue(int x) {
    if (isFull()) { printf("Queue Overflow\n"); return; }
    if (isEmpty()) front = 0;
    rear = (rear + 1) % MAX;
    q[rear] = x;
}
void dequeue() {
    if (isEmpty()) { printf("Queue Underflow\n"); return; }
    printf("Dequeued: %d\n", q[front]);
    if (front == rear) front = rear = -1;
    else front = (front + 1) % MAX;
}
void display() {
    if (isEmpty()) { printf("Queue is empty\n"); return; }
    printf("Queue: ");
    for (int i = front; ; i = (i + 1) % MAX) {
        printf("%d ", q[i]);
        if (i == rear) break;
    }
    printf("\n");
}

int main() {
    int ch, x;
    do {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Value: "); scanf("%d", &x); enqueue(x); break;
            case 2: dequeue(); break;
            case 3: display(); break;
        }
    } while (ch != 4);
    return 0;
}
