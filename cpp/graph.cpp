#include "graph.h"

Graph_2d::Graph_2d(int grid_size) : grid_size(grid_size) {
    to = make_to();
}

std::vector<std::vector<int>> Graph_2d::make_to() {
    int n = grid_size;
    std::vector<std::vector<int>> to(n * n);

    for (int i = 0; i < n * n; ++i) {
        if ((i + 1) % n != 0) {
            to[i].push_back(i + 1);
        }
        if (i % n != 0) {
            to[i].push_back(i - 1);
        }
        if (i + n < n * n) {
            to[i].push_back(i + n);
        }
        if (i - n >= 0) {
            to[i].push_back(i - n);
        }
    }
    return to;
}