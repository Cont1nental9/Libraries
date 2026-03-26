#include <iostream>
#include "graph.h"

int main() {
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);

    std::cout << "DFS: ";
    g.dfs(0);

    std::cout << "\nBFS: ";
    g.bfs(0);

    return 0;
}