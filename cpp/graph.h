#ifndef GRAPH_H
#define GRAPH_H

#include <vector>

class Graph_2d {
public:
    int grid_size;
    std::vector<std::vector<int>> to;

    Graph_2d(int grid_size);

private:
    std::vector<std::vector<int>> make_to();
};

#endif