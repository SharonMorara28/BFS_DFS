#include <stdio.h>

#define MAX 20

int visited[MAX] = {0};

void DFS(int graph[MAX][MAX], int vertices, int start)
{
    int i;

    visited[start] = 1;

    printf("%d ", start);

    for (i = 0; i < vertices; i++)
    {
        if (graph[start][i] == 1 && visited[i] == 0)
        {
            DFS(graph, vertices, i);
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

    printf("DFS Traversal: ");

    DFS(graph, vertices, start);

    return 0;
}
