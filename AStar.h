#ifndef ASTAR_H
#define ASTAR_H

#include "RouteStrategy.h"

class AStar : public RouteStrategy {
public:
    std::vector<int> findRoute(Graph& graph, int start, int end);
};

#endif
