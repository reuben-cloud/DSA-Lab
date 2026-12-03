#include <stdio.h>

#define MAX 20

int adj[MAX][MAX], n;

void bfs(int start) {
    int q[MAX], front = 0, rear = 0;
    int visited[MAX] = {0};

    visited[start] = 1;
    q[rear] = start;
    rear = rear + 1;

    printf("BFS: ");
    while (front < rear) {
        int v = q[front];
        front = front + 1;
        printf("%d ", v);

        for (int w = 0; w < n; w = w + 1) {
            if (adj[v][w] == 1 && visited[w] == 0) {
                visited[w] = 1;
                q[rear] = w;
                rear = rear + 1;
            }
        }
    }
    printf("\n");
}

void dfs(int v, int visited[]) {
    visited[v] = 1;
    printf("%d ", v);

    for (int w = 0; w < n; w = w + 1) {
        if (adj[v][w] == 1 && visited[w] == 0) {
            dfs(w, visited);
        }
    }
}

void runDfs(int start) {
    int visited[MAX] = {0};
    printf("DFS: ");
    dfs(start, visited);
    printf("\n");
}

int main() {
    int ch, start;

    printf("Vertices: ");
    scanf("%d", &n);
    printf("Adjacency matrix (%dx%d):\n", n, n);
    for (int i = 0; i < n; i = i + 1)
        for (int j = 0; j < n; j = j + 1)
            scanf("%d", &adj[i][j]);

    while (1) {
        printf("\n1.BFS  2.DFS  3.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 3) return 0;

        if (ch == 1 || ch == 2) {
            printf("Start (0-%d): ", n - 1);
            scanf("%d", &start);
        }

        switch (ch) {
            case 1: bfs(start); break;
            case 2: runDfs(start); break;
            default: printf("Invalid choice!\n");
        }
    }
}
