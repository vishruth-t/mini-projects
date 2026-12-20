// Singly Linked List without header node
// Using data like usn,name,sem,branch,phone no

#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    char USN[10];
    char name[30];
    char branch[4];
    int sem;
    char phno[11];
    struct node *link;
} sll;

sll *createNode() {
    sll *newnode = malloc(sizeof(sll));
    printf("\nEnter the USN: ");
    scanf(" %s", newnode->USN);
    printf("\nEnter the Name: ");
    scanf(" %s", newnode->name);
    printf("\nEnter the Branch: ");
    scanf(" %s", newnode->branch);
    printf("\nEnter the Semester: ");
    scanf(" %d", &newnode->sem);
    printf("\nEnter the Phone Number: ");
    scanf(" %s", newnode->phno);
    newnode->link = NULL;
    printf("\n");
    return newnode;
}

sll *insertFront(sll *head) {
    sll *newNode = createNode();

    if (head) {
        newNode->link = head;
    }

    return newNode;
}

sll *insertRear(sll *head) {
    sll *newNode = createNode();
    if (!head) {
        return newNode;
    }

    sll *temp = head;
    while (temp->link != NULL) {
        temp = temp->link;
    }
    temp->link = newNode;
    return head;
}

sll *deleteFront(sll *head) {
    if (head == NULL) {
        printf("Error List is already empty!");
        return NULL;
    }

    if (head->link == NULL) {
        return NULL;
    }
    return head->link;
}

sll *deleteRear(sll *head) {
    if (head == NULL) {
        printf("Error List is already empty!");
        return NULL;
    }

    if (head->link == NULL) {
        return NULL;
    }
    sll *cur = head;
    sll *next = head->link;
    while (next->link != NULL) {
        cur = next;
        next = next->link;
    }
    cur->link = NULL;
    return head;
}

void displayList(sll *head) {
    if (head == NULL) {
        printf("The list is empty");
        return;
    }

    int count = 0;
    while (head) {
        count++;
        printf("Node %d Details:\n", count);
        printf("USN: %s\n", head->USN);
        printf("Name: %s\n", head->name);
        printf("Branch: %s\n", head->branch);
        printf("Semester: %d\n", head->sem);
        printf("Phone Number: %s\n", head->phno);
        head = head->link;
    }

    printf("Total count of students: %d\n", count);
}

int main() {
    sll *llist = NULL;
    int choice;

    do {
        printf("\nStudent data record using Singly Linked Lists\n");
        printf("1. InsertFront\n");
        printf("2. insertRear\n");
        printf("3. DeleteFront\n");
        printf("4. deleteRear\n");
        printf("5. Display List\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            llist = insertFront(llist);
            break;
        case 2:
            llist = insertRear(llist);
            break;
        case 3:
            llist = deleteFront(llist);
            break;
        case 4:
            llist = deleteRear(llist);
            break;
        case 5:
            displayList(llist);
            break;
        case 6:
            printf("Exiting program");
            break;
        default:
            printf("Invalid choice");
            break;
        }
    } while (choice != 6);
}
