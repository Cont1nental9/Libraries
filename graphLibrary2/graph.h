//
// Created by Reshmin Kumarasinghe on 26/03/26.
//

#ifndef GRAPH_H
#define GRAPH_H

#include <vector>
class Graph
{
private:
    int n;
    std::vector<std::vector<std::pair<int, int>>> adj;

public:
    Graph(int nodes);

    void addEdge(int u, int v, int w);

    void dfs(int start);
    void bfs(int start);
    void dijkstra(int start);
};

#endif //GRAPH_H
