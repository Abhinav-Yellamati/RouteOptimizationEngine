#include <iostream>
#include "Graph.h"
#include "Dijkstra.h"
#include "AStar.h"
#include "RouteEngine.h"

int main() {

    Graph graph(6);

    graph.addEdge(0,1,4);
    graph.addEdge(0,2,2);
    graph.addEdge(1,3,5);
    graph.addEdge(2,3,8);
    graph.addEdge(3,4,6);
    graph.addEdge(4,5,3);

    RouteEngine engine;

    Dijkstra dijkstra;
    AStar astar;

    engine.setStrategy(&dijkstra);

    std::vector<int> path = engine.buildRoute(graph,0,5);

    std::cout<<"Shortest path using Dijkstra: ";

    for(int node : path)
        std::cout<<node<<" ";

    std::cout<<std::endl;

    engine.setStrategy(&astar);

    path = engine.buildRoute(graph,0,5);

    std::cout<<"Shortest path using A*: ";

    for(int node : path)
        std::cout<<node<<" ";

    std::cout<<std::endl;

    return 0;
}
