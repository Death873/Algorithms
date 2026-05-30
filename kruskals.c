#include<stdio.h>
#include<stdlib.h>

#define MAX 100

struct Edge
{
    int u, v, w;
};

struct Edge edges[MAX];
int parent[MAX];


int find(int i)
{
    while(parent[i] != i)
        i = parent[i];
    return i;
}


void unionSet(int u, int v)
{
    int a = find(u);
    int b = find(v);
    parent[a] = b;
}

void sortEdges(int e)
{
    for(int i = 0; i < e - 1; i++)
    {
        for(int j = 0; j < e - i - 1; j++)
        {
            if(edges[j].w > edges[j+1].w)
            {
                struct Edge temp = edges[j];
                edges[j] = edges[j+1];
                edges[j+1] = temp;
            }
        }
    }
}

int main()
{
    int n, e;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    printf("Enter edges (u v weight):\n");
    for(int i = 0; i < e; i++)
    {
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);
    }

    for(int i = 0; i < n; i++)
    {
        parent[i] = i;
    }

    sortEdges(e);

    int count = 0;
    int total_cost = 0;

    printf("Edges in MST:\n");

    for(int i = 0; i < e && count < n - 1; i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;

        if(find(u) != find(v))
        {
            printf("%d - %d : %d\n", u, v, edges[i].w);
            total_cost += edges[i].w;
            unionSet(u, v);
            count++;
        }
    }

    printf("Total cost = %d\n", total_cost);

    return 0;
}