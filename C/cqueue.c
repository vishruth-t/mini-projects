#include <stdio.h>
#include <stdlib.h>
#define LIMIT 75

void enqueue(int *queue, int *front, int *back, int data) {
    if ((((*back) + 1) % 10) == (*front)) {
        printf("ERROR! Queue Overflow\n");
        return;
    }

    if (*front == -1) {
        *front = 0;
    }
    *back = ((*back) + 1) % 10;
    queue[*back] = data;
}

int dequeue(int *queue, int *front, int *back) {
    if ((*front) == -1) {
        printf("ERROR! Queue Underflow\n");
        return -99;
    }

    int pops = queue[*front];
    *front = ((*front) + 1) % 10;

    if (*front == *back) {
        *front = -1;
        *back = -1;
    }
    return pops;
}

void display(int *queue, int front, int back) {
    if (front == back) {
        printf("The queue is empty\n");
        return;
    }

    while (front != back) {
        printf("%d ", queue[front]);
        front = (front + 1) % 10;
    }
}
