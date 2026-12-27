#include <stdio.h>
#include <stdlib.h>
#define LIMIT 50

void enqueue(int *queue, int *back, int data) {
    if (*back == LIMIT) {
        printf("ERROR! Queue overflow\n");
        return;
    }

    queue[(*back)++] = data;
    printf("%d added to queue\n", data);
}
int dequeue(int *queue, int *front, int *back) {
    if (*front == *back) {
        printf("ERROR! Queue Underflow\n");
        return -99;
    }

    return queue[(*front)++];
}

void display(int *queue, int front, int back) {
    if (front == back) {
        printf("The queue is empty\n");
        return;
    }
    printf("Queue: \n");
    do {
        printf("%d ", queue[front++]);
    } while (front != back);
    printf("\n");
}

int main() {
    int front = 0, back = 0;
    int *queue = malloc(LIMIT * sizeof(int));
    int choice, data, dequeue_value;

    do {
        printf("--Queue Program--\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: \n");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter the data to enqueue: \n");
            scanf("%d", &data);
            enqueue(queue, &back, data);
            break;
        case 2:
            dequeue_value = dequeue(queue, &front, &back);
            if (dequeue_value != -99) {
                printf("Dequeued value: %d\n", dequeue_value);
            }
            break;
        case 3:
            display(queue, front, back);
            break;
        case 4:
            free(queue);
            printf("Exiting Program\n");
            break;
        default:
            printf("ERROR! invalid choice\n");
            break;
        }
    } while (choice != 4);
}
