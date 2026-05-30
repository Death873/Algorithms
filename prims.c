#include<stdio.h>
#define INF 9999

int main()
{
    int n;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int graph[100][100];

    printf("Enter adjacency matrix (0 for no edge):\n");
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
            if(graph[i][j] == 0)
                graph[i][j] = INF;   // treat no edge as infinity
        }
    }

    int visited[100] = {0};
    visited[0] = 1;  // start from vertex 0

    int edges = 0;
    int total_cost = 0;

    printf("Edges in MST:\n");

    while(edges < n - 1)
    {
        int min = INF, u = -1, v = -1;

        for(int i = 0; i < n; i++)
        {
            if(visited[i])
            {
                for(int j = 0; j < n; j++)
                {
                    if(!visited[j] && graph[i][j] < min)
                    {
                        min = graph[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if(u != -1 && v != -1)
        {
            printf("%d - %d : %d\n", u, v, min);
            total_cost += min;
            visited[v] = 1;
            edges++;
        }
    }

    printf("Total cost = %d\n", total_cost);

    return 0;
}