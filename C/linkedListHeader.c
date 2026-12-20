// This program is to demonstrate singly linked list with a header node without
// the main function

#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *link;
} sll;

sll *createNode() {
    sll *newNode = malloc(sizeof(sll));
    printf("\nEnter the data: ");
    scanf("%d", &newNode->data);
    newNode->link = NULL;
    return newNode;
}

sll *insertFront(sll *header) {
    sll *newNode = createNode();
    if (!header->link) {
        header->link = newNode;
        header->data++;
        return header;
    }

    newNode->link = header->link;
    header->link = newNode;
    header->data++;
    return header;
}

sll *insertRear(sll *header) {
    sll *newNode = createNode();

    sll *temp = header;

    while (temp->link) {
        temp = temp->link;
    }
    temp->link = newNode;
    header->data++;
    return header;
}

sll *deleteTarget(sll *header, int target) {
    sll *cur = header;
    sll *next = cur->link;
    while (target != next->data) {
        if (next->link == NULL) {
            printf("Target not found");
            return header;
        }
        cur = next;
        next = next->link;
    }
    cur->link = next->link;
    free(next);
    header->data--;
    return header;
}

void displayList(sll *header) {
    if (!header->link) {
        printf("The list is empty\n");
        return;
    }

    printf("List size: %d", header->data);
    header = header->link;
    while (header) {
        printf("Data: %d\n", header->data);
        header = header->link;
    }
}
