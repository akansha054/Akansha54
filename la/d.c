
#include <stdio.h>

int main()
{
    int adj[5][5] = {
        {0,1,1,0,0},
        {1,0,0,1,0},
        {1,0,0,1,0},
        {0,1,1,0,1},
        {0,0,0,1,0}
    };

    int visited[5] = {0};
    int dist[5];
    int queue[20];
    int front = 0, rear = 0;

    for(int i = 0; i < 5; i++)
        dist[i] = -1;

    int source = 0;

    visited[source] = 1;
    dist[source] = 0;
    queue[rear++] = source;

    printf("BFS Order: ");

    while(front < rear)
    {
        int u = queue[front++];
        printf("%d ", u);

        for(int v = 0; v < 5; v++)
        {
            if(adj[u][v] && !visited[v])
            {
                visited[v] = 1;
                dist[v] = dist[u] + 1;
                queue[rear++] = v;
            }
        }
    }

    printf("\ndist(0,4) = %d\n", dist[4]);

    return 0;
}

