
#include <stdio.h>

int adj[20][20] = {0};
int color[20] = {0};

int V;

int DFS(int u)
{
    color[u] = 1;  // Grey

    for(int v = 0; v < V; v++)
    {
        if(adj[u][v])
        {
            if(color[v] == 1)
                return 1;

            if(color[v] == 0)
            {
                if(DFS(v))
                    return 1;
            }
        }
    }

    color[u] = 2;  // Black
    return 0;
}

int main()
{
    int E;
    scanf("%d %d", &V, &E);

    for(int i = 0; i < E; i++)
    {
        int u, v;
        scanf("%d %d", &u, &v);

        adj[u][v] = 1;
    }

    int cycle = 0;

    for(int i = 0; i < V; i++)
    {
        if(color[i] == 0)
        {
            if(DFS(i))
            {
                cycle = 1;
                break;
            }
        }
    }

    if(cycle)
        printf("Yes\n");
    else
        printf("No\n");

    return 0;
}

