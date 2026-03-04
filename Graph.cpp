#include "Graph.h"

Graph::Graph(int V) {
    this->V = V;
    adj.resize(V);
}

void Graph::addEdge(int u, int v, int weight) {
    adj[u].push_back({v, weight});
    adj[v].push_back({u, weight});
}

void Graph::updateEdge(int u, int v, int newWeight) {

    for (auto &edge : adj[u]) {
        if (edge.first == v) {
            edge.second = newWeight;
        }
    }

    for (auto &edge : adj[v]) {
        if (edge.first == u) {
            edge.second = newWeight;
        }
    }
}

int Graph::getVertices() {
    return V;
}

std::vector<std::list<std::pair<int, int>>> Graph::getAdj() {
    return adj;
}
