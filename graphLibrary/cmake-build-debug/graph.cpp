#include <iostream>
#include "graph.h"
#include <queue>
#include <limits>

Graph::Graph(int nodes)
{
    n = nodes;
    adj.resize(n);
}

void Graph::addEdge(int u, int v)
{
    adj[u].push_back(v);
    adj[v].push_back(u);
}

void Graph::dfs(int start)
{
    std::vector<bool> visited(n, false);

    std::function<void(int)> dfsVisit = [&](int node)
    {
        visited[node] = true;
        std::cout << node << " ";

        for (int neighbor : adj[node])
        {
            if (!visited[neighbor])
            {
                dfsVisit(neighbor);
            }
        }
    };

    dfsVisit(start);
}

void Graph::bfs(int start)
{
    std::vector<bool> visited(n, false);
    std::queue<int> q;

    q.push(start);
    visited[start] = true;

    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        std::cout << node << " ";
        for (int neighbor : adj[node])
        {
            if (!visited[neighbor])
            {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}




