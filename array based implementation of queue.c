#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int value) {
    if (rear == MAX - 1) {
        printf("\n Queue Overflow! Cannot insert %d\n", value);
    } else {
        if (front == -1) front = 0;
        queue[++rear] = value;
        printf("\n %d enqueued into queue.\n", value);
    }
}


void dequeue() {
    if (front == -1 || front > rear) {
        printf("\n Queue Underflow! Nothing to dequeue.\n");
    } else {
        printf("\n %d dequeued from queue.\n", queue[front++]);
        if (front > rear) {
            front = rear = -1;
        }
    }
}

void display() {
    if (front == -1 || front > rear) {
        printf("\n Queue is empty.\n");
    } else {
        printf("\n Queue elements: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}


int main() {
    int choice, value;

    while (1) {
        printf("\nQUEUE MENU \n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");

        printf("3. Display\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;



            default:
                printf("\n Invalid choice! Try again.\n");
        }
    }
    return 0;
}

