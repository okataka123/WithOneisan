#ifndef UTILS_H
#define UTILS_H

#include <vector>

std::vector<std::vector<int>> full_search_path(
    int n,
    const std::vector<std::vector<int>>& to,
    int start,
    int goal
);

#endif