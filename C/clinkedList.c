#include <stdio.h>
#include <stdlib.h>

typedef struct cnode {
    int data;
    struct cnode *link;
} cll;

cll *createNode() {
    cll *newNode = malloc(sizeof(cll));
    printf("Enter the Number to add: ");
    scanf("%d", &newNode->data);
    newNode->link = NULL;
    return newNode;
}

cll *insertFront(cll *last) {
    cll *newNode = createNode();
    if (!last) {
        newNode->link = newNode;
        return newNode;
    }
    newNode->link = last->link;
    last->link = newNode;
    return last;
}

cll *insertEnd(cll *last) {
    cll *newNode = createNode();
    if (!last) {
        newNode->link = newNode;
        return newNode;
    }
    newNode->link = last->link;
    last->link = newNode;
    return newNode;
}

cll *deleteTarget(int target, cll *last) {
    if (!last) {
        printf("ERROR! The list is empty\n");
        return last;
    }
    if (last == last->link) {
        if (last->data == target) {
            return NULL;
        }
        printf("ERROR! Target not found!");
        return last;
    }

    cll *cur = last;
    cll *next = last->link;
    do {
        if (next->data == target) {
            cur->link = next->link;
            free(next);
            return last;
        }
        cur = next;
        next = next->link;
    } while (next != last);
    printf("ERROR! Target element not found");
    return last;
}

void displayList(cll *last) {
    if (!last) {
        printf("The list is empty\n");
        return;
    }
    cll *temp = last->link;
    while (last != temp) {
        printf("%d ", temp->data);
        temp = temp->link;
    }
    printf("%d\n", last->data);
}

int main() {
    int choice, data;
    cll *clist = NULL;

    do {
        printf("1. Insert Front\n");
        printf("2. Insert Back\n");
        printf("3. Delete Front\n");
        printf("4. Delete Back\n");
        printf("5. Display\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        printf("\n");

        switch (choice) {
        case 1:
            printf("Enter the number to insert: ");
            scanf("%d", &data);
            printf("\n");
            clist = insertFront(clist, data);
            break;

        case 2:
            printf("Enter the number to insert: ");
            scanf("%d", &data);
            printf("\n");
            clist = insertEnd(clist, data);
            break;

        case 3:
            clist = deleteFront(clist);
            printf("Item deleted\n");
            break;

        case 4:
            clist = deleteEnd(clist);
            printf("Item Deleted\n");
            break;

        case 5:
            displayList(clist);
            break;

        case 6:
            printf("Exiting the program\n");
            break;

        default:
            printf("Invalid choice! try again\n");
            break;
        }
    } while (choice != 6);
    return 0;
}
