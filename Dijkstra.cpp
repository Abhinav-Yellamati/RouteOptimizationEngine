#include "Dijkstra.h"
#include <queue>
#include <climits>
#include <algorithm>

std::vector<int> Dijkstra::findRoute(Graph& graph, int start, int end) {

    int V = graph.getVertices();
    auto adj = graph.getAdj();

    std::vector<int> dist(V, INT_MAX);
    std::vector<int> parent(V, -1);

    std::priority_queue<
        std::pair<int,int>,
        std::vector<std::pair<int,int>>,
        std::greater<std::pair<int,int>>
    > pq;

    dist[start] = 0;
    pq.push({0, start});

    while(!pq.empty()) {

        int u = pq.top().second;
        pq.pop();

        for(auto edge : adj[u]) {

            int v = edge.first;
            int weight = edge.second;

            if(dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                parent[v] = u;
                pq.push({dist[v], v});
            }
        }
    }

    std::vector<int> path;

    for(int v = end; v != -1; v = parent[v])
        path.push_back(v);

    std::reverse(path.begin(), path.end());

    return path;
}
