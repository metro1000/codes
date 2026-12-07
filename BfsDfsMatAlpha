
#include <stdio.h>

void addEdge(int matrix[][26], char u, char v) {
    int i = u - 'A';
    int j = v - 'A';

    matrix[i][j] = 1;
    matrix[j][i] = 1;
}

void bfs(int matrix[][26], int V) {
    int visited[26] = {0};
    int queue[26];

    int front = 0, rear = 0;

    queue[rear++] = 0;
    visited[0] = 1;

    while (front < rear) {
        int u = queue[front++];

        printf("%c ", u + 'A');

        for (int v = 0; v < V; v++) {
            if (matrix[u][v] == 1 && !visited[v]) {
                visited[v] = 1;
                queue[rear++] = v;
            }
        }
    }
}

void dfsHelper(int matrix[][26], int V, int u, int visited[]) {
    printf("%c ", u + 'A');

    visited[u] = 1;

    for (int v = 0; v < V; v++) {
        if (matrix[u][v] == 1 && !visited[v]) {
            dfsHelper(matrix, V, v, visited);
        }
    }
}

void dfs(int matrix[][26], int V) {
    int visited[26] = {0};

    dfsHelper(matrix, V, 0, visited);
}

int main() {
    int V, E;
    int matrix[26][26] = {0};

    printf("Enter number of vertices: ");
    if (scanf("%d", &V) != 1 || V < 1 || V > 26) {
        printf("Invalid number of vertices");
        return 1;
    }

    printf("Enter number of edges: ");
    if (scanf("%d", &E) != 1 || E < 0 || E > V * (V - 1) / 2) {
        printf("Invalid number of edges");
        return 1;
    }

    printf("Enter edges (e.g. A B):\n");

    for (int i = 0; i < E; i++) {
        char u, v;

        if (scanf(" %c %c", &u, &v) != 2 ||
            u < 'A' || u >= 'A' + V ||
            v < 'A' || v >= 'A' + V ||
            u == v) {

            printf("Invalid edge");
            return 1;
        }

        addEdge(matrix, u, v);
    }

    printf("\nAdjacency Matrix:\n");

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\nBFS Traversal: ");
    bfs(matrix, V);

    printf("\nDFS Traversal: ");
    dfs(matrix, V);

    printf("\n");

    return 0;
}
