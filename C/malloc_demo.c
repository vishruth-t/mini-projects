#include <stdio.h>
#include <stdlib.h>

int main() {
    int r, c;
    printf("Enter the number of rows to add: \n");
    scanf("%d", &r);
    printf("Enter the number of columns to add: \n");
    scanf("%d", &c);

    float **kernel = malloc(r * sizeof(float *));
    if (!kernel) {
        printf("memory allocation failed\n");
        return 1;
    }

    for (int i = 0; i < c; i++) {
        kernel[i] = malloc(c * sizeof(float));
        if (!kernel[i]) {
            printf("Memory allocation failed\n");
            return 1;
        }
    }

    printf("Enter the float kernel elements: \n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%f", &kernel[i][j]);
        }
    }

    printf("Elements in the matrix: \n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%.2f ", kernel[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < c; i++) {
        free(kernel[i]);
    }
    free(kernel);
    return 0;
}
