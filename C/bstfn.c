// This program to practice BST program with all its traversals
// without the main function

#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *llink;
    struct node *rlink;
} bst;

bst *createNode(int data) {
    bst *newNode = malloc(sizeof(bst));
    newNode->data = data;
    newNode->llink = NULL;
    newNode->rlink = NULL;
    return newNode;
}

bst *insertNode(bst *root, int data) {
    if (!root) {
        bst *newNode = createNode(data);
        return newNode;
    }
    if (root->data == data) {
        printf("insertion not possible! duplicate exists\n");
        return root;
    }
    if (data < root->data) {
        root->llink = insertNode(root->llink, data);
    } else if (data > root->data) {
        root->rlink = insertNode(root->rlink, data);
    }
    return root;
}

int searchNode(bst *root, int target) {
    if (!root) {
        printf("Target not found!");
        return 0;
    }

    if (root->data == target) {
        printf("Target found");
        return 1;
    }

    int value;
    if (target < root->data) {
        value = searchNode(root->llink, target);
    } else if (target > root->data) {
        value = searchNode(root, target);
    }
    return value;
}

void inorderTraversal(bst *root) {
    if (root) {
        inorderTraversal(root->llink);
        printf("%d", root->data);
        inorderTraversal(root->rlink);
    }
}

void preorderTraversal(bst *root) {
    if (root) {
        printf("%d", root->data);
        preorderTraversal(root->llink);
        preorderTraversal(root->rlink);
    }
}
void postorderTraversal(bst *root) {
    if (root) {
        postorderTraversal(root->llink);
        postorderTraversal(root->rlink);
        printf("%d", root->data);
    }
}

void levelorderTraversal(bst *root) {
    if (!root) {
        printf("The tree is empty\n");
        return;
    }
    bst *queue[50];
    int front = 0, end = 0;

    queue[end++] = root;
    while (front < end) {
        if (queue[front]->llink) {
            queue[end++] = queue[front]->llink;
        }
        if (queue[front]->rlink) {
            queue[end++] = queue[front]->rlink;
        }
        printf("%d ", queue[front++]->data);
    }
}

void depthFirstSearch(bst *root) {
    if (!root) {
        printf("The list is empty\n");
        return;
    }
    bst *stack[50];
    int top = -1;

    stack[++top] = root;
    while (top != -1) {
        bst *cur = stack[top--];
        printf("%d ", cur->data);

        if (cur->rlink) {
            stack[++top] = cur->rlink;
        }
        if (cur->llink) {
            stack[++top] = cur->llink;
        }
    }
    printf("\n");
}

void inorderIterative(bst *root) {}
