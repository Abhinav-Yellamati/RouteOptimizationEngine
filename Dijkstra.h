#ifndef DIJKSTRA_H
#define DIJKSTRA_H

#include "RouteStrategy.h"

class Dijkstra : public RouteStrategy {
public:
    std::vector<int> findRoute(Graph& graph, int start, int end);
};

#endif
