//
// Created by Reshmin Kumarasinghe on 25/03/26.
//

#ifndef GRAPH_H
#define GRAPH_H

#include <vector>

class Graph
{
private:
    int n;
    std::vector<std::vector<int>> adj;

public:
    Graph(int nodes);

    void addEdge(int u, int v);
    void dfs(int start);
    void bfs(int start);

};

#endif //GRAPH_H
