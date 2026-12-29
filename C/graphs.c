#include <stdio.h>

void bfs(int n, int source, int matrix[n][n], int visited[n]) {
    int queue[100];
    int front = -1;
    int back = -1;

    queue[++back] = source;
    visited[source] = 1;
    int cur;

    while (front < back) {
        cur = queue[++front];

        for (int i = 0; i < n; i++) {
            if (matrix[cur][i] == 1 && visited[i] == 0) {
                queue[++back] = i;
                visited[i] = 1;
            }
        }
    }
}

int main() {
    int n;
    printf("Enter the number of cities: \n");
    scanf("%d", &n);
    int matrix[n][n];

    printf("Enter the adjacency matrix: \n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("The adjacency matrix entered is: \n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", matrix[i][j]);
        }
        printf("\n");
    }
    int source;
    printf("Enter the source Vertex: \n");
    scanf("%d", &source);

    int visited[n];
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
    }

    bfs(n, source, matrix, visited);

    for (int i = 0; i < n; i++) {
        if (visited[i] == 0) {
            printf("%d is unreachable\n", i);
        } else {
            printf("%d is reachable\n", i);
        }
    }

    return 0;
}
