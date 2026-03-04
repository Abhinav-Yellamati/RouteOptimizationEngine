#include "RouteEngine.h"

void RouteEngine::setStrategy(RouteStrategy* strategy) {
    this->strategy = strategy;
}

std::vector<int> RouteEngine::buildRoute(Graph& graph, int start, int end) {
    return strategy->findRoute(graph, start, end);
}
