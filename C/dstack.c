// This is a dynamic stack program where the stack size increases when it hits
// its size limit

#include <stdio.h>
#include <stdlib.h>

int limit = 4;

void push(int **stack, int *top, int data) {
    if (*top == limit - 1) {
        int *temp = realloc(*stack, 10 * sizeof(int));
        limit += 10;

        *stack = temp;
    }

    (*stack)[++(*top)] = data;
}

int pop(int *stack, int *top) {
    if (*top == -1) {
        printf("ERROR! Stack Underflow\n");
        return -99;
    }

    return stack[(*top)--];
}

void display(int *stack, int top) {
    if (top == -1) {
        printf("The stack is empty\n");
        return;
    }

    printf("Items in the stack\n");
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    int *stack = malloc(limit * sizeof(int));
    int choice, data, pop_value;
    int top = -1;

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
            push(&stack, &top, data);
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
