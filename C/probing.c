#include <stdio.h>
#include <stdlib.h>

void linProb(int *table, int data, int size) {
    int index = data % size;
    int n = 1;
    while (table[index]) {
        if (n >= size) {
            printf("ERROR! Table is full\n");
            return;
        }
        index = (data + n) % size;
        n++;
    }

    table[index] = data;
}

void quadProb(int *table, int data, int size) {
    int index = data % size;
    int n = 1;
    while (table[index]) {
        if (n >= size) {
            printf("ERROR! Table is full\n");
            return;
        }
        index = (data + (n * n)) % size;
        n++;
    }
    table[index] = data;
}

void displayTable(int *table, int size) {
    printf("Table contents: \n");

    for (int i = 0; i < size; i++) {
        printf("%d : %d \n", i, table[i]);
    }
}

int main() {
    int n, choice, number;
    printf("Enter the number of registration numbers\n");
    scanf("%d", &n);

    int *hashTable = malloc(n * sizeof(int));

    for (int i = 0; i < n; i++) {
        hashTable[i] = 0;
    }

    do {
        printf("Vehicle registration\n");
        printf("1. Linear Probing\n");
        printf("2. Quadratic Probing\n");
        printf("3. Display table\n");
        printf("4. Exit\n");
        printf("Enter your choice: \n");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter the registration number: \n");
            scanf("%d", &number);
            linProb(hashTable, number, n);
            break;

        case 2:
            printf("Enter the registration Number: \n");
            scanf("%d", &number);
            quadProb(hashTable, number, n);
            break;

        case 3:
            displayTable(hashTable, n);
            break;
        case 4:
            free(hashTable);
            break;
        default:
            printf("INVALID CHOICE\n");
        }
    } while (choice != 4);
}
