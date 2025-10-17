#include <stdio.h>
#define MAX 10

int graph[MAX][MAX];      // Adjacency matrix
int visited[MAX];         // Visited array for BFS
int queue[MAX];           // Queue for BFS
int front = -1, rear = -1;

// Function to add an edge (undirected)
void addEdge(int u, int v) {
    graph[u][v] = 1;
    graph[v][u] = 1;
}

// Queue operations for BFS
void enqueue(int value) {
    if (rear == MAX - 1) {
        printf("Queue overflow!\n");
        return;
    }
    if (front == -1)
        front = 0;
    queue[++rear] = value;
}

int dequeue() {
    if (front == -1 || front > rear)
        return -1;
    return queue[front++];
}

int isEmpty() {
    return front == -1 || front > rear;
}

// BFS using queue and adjacency matrix
void BFS(int start, int n) {
	int i;
    for (i = 0; i < n; i++)
        visited[i] = 0;

    front = rear = -1;  // Reset queue pointers

    enqueue(start);
    visited[start] = 1;

    while (!isEmpty()) {
        int current = dequeue();
        printf("%d ", current);

        for (i = 0; i < n; i++) {
            if (graph[current][i] == 1 && !visited[i]) {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
}

// Main function
int main() {
    int vertices;
    char ch;
    int i,j;
    // Initialize the graph to 0
    for (i = 0; i < MAX; i++) {
        visited[i] = 0;
        for (j = 0; j < MAX; j++)
            graph[i][j] = 0;
    }

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    for (i = 0; i < vertices; i++) {
        for (j = i + 1; j < vertices; j++) {
            printf("Do you want edge from %d to %d? (Y/N): ", i, j);
            scanf(" %c", &ch);  // Space before %c to consume newline
            if (ch == 'Y' || ch == 'y')
                addEdge(i, j);
        }
    }

    printf("\nBFS starting from vertex 0:\n");
    BFS(0, vertices);

    return 0;
}

