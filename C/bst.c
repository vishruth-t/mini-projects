#include <stdio.h>
#include <stdlib.h>

typedef struct tnode {
    int data;
    struct tnode *llink;
    struct tnode *rlink;
} BST;

BST *InsertNode(BST *root, int value) {
    if (root == NULL) {
        BST *newNode = malloc(sizeof(BST));
        newNode->data = value;
        newNode->llink = NULL;
        newNode->rlink = NULL;
        return newNode;
    }
    if (value < root->data) {
        root->llink = InsertNode(root->llink, value);
    } else if (value > root->data) {
        root->rlink = InsertNode(root->rlink, value);
    } else {
        printf("ERROR! Entered Node Already Exists\n");
    }
    return root;
}

int SearchNode(BST *root, int value, int depth) {
    if (root == NULL) {
        if (depth == 0) {
            printf("Tree is empty\n");
        } else {
            printf("ERROR! Item not found\n");
        }
        return -1;
    }

    if (root->data == value) {
        return depth;
    }

    if (root->data > value) {
        return SearchNode(root->llink, value, depth + 1);
    } else {
        return SearchNode(root->rlink, value, depth + 1);
    }
}

void LevelTraversal(BST *root) {
    BST *queue[30];
    int front = 0, last = 0;
    if (root == NULL) {
        printf("The tree is empty");
        return;
    }
    queue[last++] = root;

    while (front < last) {
        root = queue[front++];
        printf("%d ", root->data);

        if (root->llink != NULL) {
            queue[last++] = root->llink;
        }
        if (root->rlink != NULL) {
            queue[last++] = root->rlink;
        }
    }
    printf("\n");
}

void InOrderTraversal(BST *root) {
    if (root == NULL) {
        return;
    }
    InOrderTraversal(root->llink);
    printf("%d ", root->data);
    InOrderTraversal(root->rlink);
}

void PreOrderTraversal(BST *root) {
    if (root == NULL) {
        return;
    }
    printf("%d ", root->data);
    PreOrderTraversal(root->llink);
    PreOrderTraversal(root->rlink);
}

void PostOrderTraversal(BST *root) {
    if (root == NULL) {
        return;
    }
    PostOrderTraversal(root->llink);
    PostOrderTraversal(root->rlink);
    printf("%d ", root->data);
}

int main() {
    BST *root = NULL;
    int choice, depth, value;

    do {
        printf("Welcome to BST Program\n"
               "1. Insert Node\n"
               "2. Search Node\n"
               "3. In-Order Traversal\n"
               "4. Pre-Order Traversal\n"
               "5. Post-Order Traversal\n"
               "6. Level-Order Traversal\n"
               "7. Exit\n");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter the Item to add: \n");
            scanf("%d", &value);
            root = InsertNode(root, value);
            break;

        case 2:
            printf("Enter the Item to search for; \n");
            scanf("%d", &value);
            depth = SearchNode(root, value, 0);
            if (depth >= 0) {
                printf("Item found at Depth %d\n", depth);
            }
            break;

        case 3:
            printf("In-Order Traversal: \n");
            InOrderTraversal(root);
            break;

        case 4:
            printf("Pre-Order Traversal: \n");
            PreOrderTraversal(root);
            break;

        case 5:
            printf("Post-Order Traversal: \n");
            PostOrderTraversal(root);
            break;
        case 6:
            printf("Level-Order Traversal: \n");
            LevelTraversal(root);
            break;
        case 7:
            printf("Exiting Program!\n");
            break;

        default:
            printf("Invalid Arguments! Try again\n");
            break;
        }
    } while (choice != 7);

    return 0;
}
