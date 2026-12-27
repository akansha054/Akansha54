
#include <stdio.h>

int main()
{
    int V, E;
    int adj[20][20] = {0};
    int sum = 0;

    scanf("%d %d", &V, &E);

    for(int i = 0; i < E; i++)
    {
        int u, v;
        scanf("%d %d", &u, &v);

        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    printf("Degrees: ");

    for(int i = 0; i < V; i++)
    {
        int degree = 0;

        for(int j = 0; j < V; j++)
            degree += adj[i][j];

        printf("%d ", degree);
        sum += degree;
    }

    printf("\nSum = %d = 2 x %d\n", sum, E);

    printf("2-4: %s\n", adj[2][4] ? "Yes" : "No");
    printf("1-3: %s\n", adj[1][3] ? "Yes" : "No");

    return 0;
}

