#include <stdio.h>

#define MAX 20

int queue[MAX];
int front = -1, rear = -1;

int visited[MAX] = {0};

void enqueue(int value)
{
    if (rear == MAX - 1)
        return;

    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = value;
}

int dequeue()
{
    int value = queue[front];

    front++;

    return value;
}

void BFS(int graph[MAX][MAX], int vertices, int start)
{
    int i, current;

    visited[start] = 1;

    enqueue(start);

    printf("BFS Traversal: ");

    while (front <= rear)
    {
        current = dequeue();

        printf("%d ", current);

        for (i = 0; i < vertices; i++)
        {
            if (graph[current][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;

                enqueue(i);
            }
        }
    }
}

int main()
{
    int graph[MAX][MAX];
    int vertices, i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < vertices; i++)
    {
        for (j = 0; j < vertices; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting vertex (0 to %d): ", vertices - 1);
    scanf("%d", &start);

    BFS(graph, vertices, start);

    return 0;
}
