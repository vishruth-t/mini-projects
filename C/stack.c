#include <stdio.h>
#include <stdlib.h>

#define LIMIT 10

void push(int *stack, int *top, int data) {
    if ((*top) == LIMIT - 1) {
        printf("ERROR! Stack Overflow.\n");
        return;
    }

    stack[++(*top)] = data;
    printf("Data %d pushed into the stack\n", data);
}

int pop(int *stack, int *top) {
    if ((*top) == -1) {
        printf("ERROR! Stack Underflow.\n");
        return -99;
    }

    return stack[(*top)--];
}

void display(int *stack, int top) {
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Items Currently in stack\n");
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    int *stack = malloc(LIMIT * sizeof(int));
    int top = -1;
    int choice, data, pop_value;

    do {
        printf("--Stack Operations--\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: \n");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter the data to be pushed: \n");
            scanf("%d", &data);
            push(stack, &top, data);
            break;
        case 2:
            pop_value = pop(stack, &top);
            if (pop_value != -99) {
                printf("Popped value: %d\n", pop_value);
            }
            break;
        case 3:
            display(stack, top);
            break;
        case 4:
            free(stack);
            printf("Exiting Program\n");
            break;
        default:
            printf("invalid choice\n");
        }
    } while (choice != 4);
}
