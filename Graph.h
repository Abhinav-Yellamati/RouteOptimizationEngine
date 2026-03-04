#ifndef GRAPH_H
#define GRAPH_H

#include <vector>
#include <list>
#include <utility>

class Graph {
private:
    int V;
    std::vector<std::list<std::pair<int, int>>> adj;

public:
    Graph(int V);

    void addEdge(int u, int v, int weight);

    void updateEdge(int u, int v, int newWeight);

    int getVertices();

    std::vector<std::list<std::pair<int, int>>> getAdj();
};

#endif
