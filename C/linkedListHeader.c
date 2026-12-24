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

    printf("List size: %d\n", header->data);
    header = header->link;
    while (header) {
        printf("Data: %d\n", header->data);
        header = header->link;
    }
}

void bubbleSort(sll *header) {
    if (!header->link) {
        printf("List is empty\n");
        return;
    }
    if (!header->link->link) {
        return;
    }

    int flag = 0;
    sll *cur = header->link;
    sll *next = cur->link;
    do {
        flag = 0;
        cur = header->link;
        next = cur->link;

        for (int i = 0; i < header->data - 1; i++) {
            if (cur->data > next->data) {
                int temp = cur->data;
                cur->data = next->data;
                next->data = temp;
                flag = 1;
            }
            cur = next;
            next = next->link;
        }
    } while (flag == 1);
    printf("Sorting Complete\n");
}

int main() {
    sll *header = malloc(sizeof(sll));
    header->data = 0;
    header->link = NULL;

    int choice, target;

    do {
        printf("Welcome to singly linked list demo.\n");
        printf("1. Insert Front\n");
        printf("2. Insert Rear\n");
        printf("3. Delete Target\n");
        printf("4. Sort using BubbleSort\n");
        printf("5. Display\n");
        printf("6. Exit Program\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        printf("\n");

        switch (choice) {
        case 1:
            header = insertFront(header);
            break;
        case 2:
            header = insertRear(header);
            break;
        case 3:
            printf("Enter the element to delete: ");
            scanf("%d", &target);
            printf("\n");
            header = deleteTarget(header, target);
            break;
        case 4:
            bubbleSort(header);
            break;
        case 5:
            displayList(header);
            break;
        case 6:
            printf("Exiting Program\n");
            break;
        default:
            printf("invalid choice try again");
            break;
        }
    } while (choice != 6);
}
