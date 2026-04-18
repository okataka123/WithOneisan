#include "utils.h"

std::vector<std::vector<int>> full_search_path(
    int n,
    const std::vector<std::vector<int>>& to,
    int start,
    int goal
) {
    int n_x, n_y, n_z;
    n_x = n_y = n_z = n;
    int N = n_x * n_y * n_z;

    std::vector<bool> used(N, false);
    std::vector<int> path;
    std::vector<std::vector<int>> anss;

    auto dfs = [&](auto&& self, int v) -> void {
        path.push_back(v);
        used[v] = true;

        if (path.back() == goal) {
            anss.push_back(path);
            path.pop_back();
            used[v] = false;
            return;
        }

        for (int u : to[v]) {
            if (!used[u]) {
                self(self, u);
            }
        }

        path.pop_back();
        used[v] = false;
    };

    dfs(dfs, start);

    return anss;
}