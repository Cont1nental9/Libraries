#include <iostream>
#include "graph.h"

int main() {
    Graph g(5);

    g.addEdge(0, 1, 2);
    g.addEdge(0, 2, 4);
    g.addEdge(1, 3, 7);
    g.addEdge(2, 4, 1);

    std::cout << "DFS: ";
    g.dfs(0);

    std::cout << "\nBFS: ";
    g.bfs(0);

    std::cout << "\nDijkstra:\n";
    g.dijkstra(0);

    return 0;
}

