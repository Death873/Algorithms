#include<stdio.h>

int visited[100];

void dfs(int graph[100][100], int n, int node)
{
    printf("%d ", node);
    visited[node] = 1;

    for(int i = 0; i < n; i++)
    {
        if(graph[node][i] == 1 && !visited[i])
        {
            dfs(graph, n, i);
        }
    }
}

int main()
{
    int n;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int graph[100][100];

    printf("Enter adjacency matrix:\n");
    for(int i = 0; i < n; i++)
    {
    for(int j = 0; j < n; j++)
    {
        scanf("%d", &graph[i][j]);

        if(graph[i][j] != 0 && graph[i][j] != 1)
        {
            printf("Invalid input! Enter only 0 or 1.\n");
            i--;   
            break;
        }
    }
    }

    int start;
    printf("Enter starting vertex: ");
    scanf("%d", &start);

    dfs(graph, n, start);

    return 0;
}