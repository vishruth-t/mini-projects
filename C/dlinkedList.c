#include <stdio.h>
#include <stdlib.h>

typedef struct doublel {
    int ID;
    char Name[30];
    char Dept[3];
    char Job[15];
    struct doublel *llink;
    struct doublel *rlink;
} dll;

dll *create_employee(dll *root, int size) {
    for (int i = 0; i < size; i++) {
        dll *newnode = malloc(sizeof(dll));
        printf("\nEnter Employee ID: ");
        scanf(" %d", &newnode->ID);
        printf("\nEnter Employee Name: ");
        scanf(" %s", newnode->Name);
        printf("\nEnter Employee Dept: ");
        scanf(" %s", newnode->Dept);
        printf("\nEnter Employee Job: ");
        scanf(" %s", newnode->Job);
    }
    return root;
}

dll *insert_front(dll *root);
dll *insert_back(dll *root);
dll *delete_front(dll *root);
dll *delete_back(dll *root);
void display(dll *root);

int main() {
    dll *root = malloc(sizeof(dll));
    int choice, target, size;

    do {
        printf("\nWelcome to Employee records management system");
        printf("\n1. Create Employee");
        printf("\n2. Insert Front");
        printf("\n3. Insert End");
        printf("\n4. Delete Front");
        printf("\n5. Delete End");
        printf("\n6. Display");
        printf("\n7. Exit Program");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("\nEnter the No. of employees you want to add:");
            scanf("%d", &size);
            root = create_employee(root, size);
            break;
        case 2:
            root = insert_front(root);
            break;
        case 3:
            root = insert_back(root);
            break;
        case 4:
            root = delete_front(root);
            break;
        case 5:
            root = delete_back(root);
            break;
        case 6:
            display(root);
            break;
        case 7:
            printf("\nExiting Program.");
            break;
        default:
            printf("\nInvalid choice! Try again");
            break;
        }
    } while (choice != 7);

    free(root);
    return 0;
}
