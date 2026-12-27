
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    int V = 5;

    vector<vector<int>> adj(V);

    adj[0] = {1, 2};
    adj[1] = {0, 3};
    adj[2] = {0, 3};
    adj[3] = {1, 2, 4};
    adj[4] = {3};

    vector<bool> visited(V, false);
    queue<int> q;

    int source = 0;

    visited[source] = true;
    q.push(source);

    cout << "BFS Order: ";

    while(!q.empty())
    {
        int u = q.front();
        q.pop();

        cout << u << " ";

        for(int v : adj[u])
        {
            if(!visited[v])
            {
                visited[v] = true;
                q.push(v);
            }
        }
    }

    return 0;
}

