#include "graph.h"
#include <iostream>
#include <queue>  // needed for std::queue in BFS and std::priorityqueue in DFS
#include <limits> //represents infinity in dijkstra std::numeric_limits<int>::max()

Graph::Graph(int nodes)
{
    n = nodes;
    adj.resize(n);
}

void Graph::addEdge(int u, int v, int w)
{
    adj[u].push_back({v, w});
    adj[v].push_back({u, w});
}

void Graph::dfs(int start)
{
    std::vector<bool> visited(n, false);

    std::function<void(int)> dfsVisit = [&] (int node)
    {
        visited[node] = true;
        std::cout << node << " ";

        for (int i=0; i<adj[node].size(); i++)
        {
            int neighbor = adj[node][i].first;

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
        for (int i=0; i<adj[node].size(); i++)
        {
            int neighbor = adj[node][i].first;
            if (!visited[neighbor])
            {
                visited[neighbor] = true; //fixed
                q.push(neighbor);
            }
        }
    }
}

void Graph::dijkstra(int start)
{
    std::vector<int> dist(n, std::numeric_limits<int>::max());

    std::priority_queue<
        std::pair<int,int>,
        std::vector<std::pair<int,int>>,
        std::greater<std::pair<int,int>>> pq;

    dist[start] = 0;
    pq.push({0, start});

    while (!pq.empty())
    {
        std::pair<int,int> top = pq.top();
        pq.pop();

        int node = top.second;
        int currentDist = top.first;

        if (currentDist > dist[node]) continue;

        for (int i=0; i<adj[node].size(); i++)
        {
            int neighbor = adj[node][i].first;
            int weight = adj[node][i].second;

            if (dist[node] + weight < dist[neighbor])
            {
                dist[neighbor] = dist[node] + weight;
                pq.push({dist[neighbor], neighbor});
            }
        }
    }

    //print result
    for (int i=0; i<n; i++)
    {
        std::cout << "Distance to " << i << ": " << dist[i] << "\n";
    }
}

