#include <stdio.h>
#include <stdlib.h>

typedef struct dnode {
    int data;
    struct dnode *llink;
    struct dnode *rlink;
} dll;

dll *createNode() {
    dll *newNode = malloc(sizeof(dll));
    printf("Enter the data");
    scanf("%d", &newNode->data);
    newNode->llink = NULL;
    newNode->rlink = NULL;
    return newNode;
}

dll *insertFront(dll *header) {
    dll *newNode = createNode();

    if (!header->rlink) {
        header->rlink = newNode;
        newNode->llink = header;
        header->data++;
        return header;
    }
    dll *temp = header->rlink;
    newNode->rlink = header->rlink;
    temp->llink = newNode;
    newNode->llink = header;
    header->rlink = newNode;
    header->data++;
    return header;
}

dll *insertRear(dll *header) {
    dll *newNode = createNode();

    if (!header->rlink) {
        header->rlink = newNode;
        newNode->llink = header;
        header->data++;
        return header;
    }

    dll *temp = header;
    while (temp->rlink) {
        temp = temp->rlink;
    }
    temp->rlink = newNode;
    newNode->llink = temp;
    header->data++;
    return header;
}

dll *deleteFront(dll *header) {
    if (!header->rlink) {
        printf("ERROR! The list is empty");
        return header;
    }

    dll *temp = header->rlink;
    if (!temp->rlink) {
        header->rlink = NULL;
        header->data--;
        free(temp);
        return header;
    }
    header->rlink = temp->rlink;
    temp->rlink->llink = header;
    header->data--;
    free(temp);
    return header;
}

dll *deleteRear(dll *header) {
    if (!header->rlink) {
        printf("Error! The list is empty\n");
        return header;
    }

    dll *temp = header->rlink;

    while (temp->rlink) {
        temp = temp->rlink;
    }

    temp->llink->rlink = NULL;
    header->data--;
    free(temp);
    return header;
}

dll *deleteTarget(dll *header, int target) {
    if (!header->rlink) {
        printf("ERROR! The list is empty\n");
        return header;
    }

    dll *temp = header->rlink;

    while (temp->data != target) {
        if (!temp->rlink) {
            printf("Target Not found");
            return header;
        }
        temp = temp->rlink;
    }
    temp->llink->rlink = temp->rlink;
    if (temp->rlink) {
        temp->rlink->llink = temp->llink;
    }
    free(temp);
    header->data--;
    return header;
}
