#ifndef ROUTE_ENGINE_H
#define ROUTE_ENGINE_H

#include "RouteStrategy.h"

class RouteEngine {

private:
    RouteStrategy* strategy;

public:

    void setStrategy(RouteStrategy* strategy);

    std::vector<int> buildRoute(Graph& graph, int start, int end);
};

#endif
