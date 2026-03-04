#ifndef ROUTE_STRATEGY_H
#define ROUTE_STRATEGY_H

#include "Graph.h"
#include <vector>

class RouteStrategy {
public:
    virtual std::vector<int> findRoute(Graph& graph, int start, int end) = 0;
};

#endif
