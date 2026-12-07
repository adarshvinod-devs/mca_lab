#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(int num) {
    if ((rear + 1) % MAX == front) {
        printf("Queue is full\n");
        return;
    }
    if (front == -1) {
        front = 0;
    }
    rear = (rear + 1) % MAX;
    queue[rear] = num;
}

void dequeue() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("%d dequeued\n", queue[front]);
    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    int i = front;
    while (1) {
        printf("%d\n", queue[i]);
        if (i == rear) {
            break;
        }
        i = (i + 1) % MAX;
    }
}

int main() {
    int choice, num;
    printf("\nCircular Queue Operations\n");
    printf("-------------------------\n");
    printf("1 -> Enqueue\n2 -> Dequeue\n3 -> Display\n0 -> Exit\n");

    while (1) {
        printf("\nEnter choice : ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("\nEnter Number to enqueue : ");
            scanf("%d", &num);
            enqueue(num);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 0:
            exit(0);
        default:
            printf("Invalid Choice\n");
            break;
        }
    }
    return 0;
}
