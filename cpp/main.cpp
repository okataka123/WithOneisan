#include <iostream>
#include <vector>
#include <string>
#include "graph.h"
#include "utils.h"

using namespace std;

int main(int argc, char* argv[]) {
    if (argc != 2) {
        cerr << "Usage: " << argv[0] << " <grid_size>" << endl;
        return 1;
    }

    int grid_size;
    try {
        grid_size = stoi(argv[1]);
    } catch (...) {
        cerr << "Error: grid_size must be an integer." << endl;
        return 1;
    }

    if (grid_size <= 0) {
        cerr << "Error: grid_size must be positive." << endl;
        return 1;
    }

    Graph_2d graph(grid_size);

    vector<vector<int>> paths = full_search_path(
        grid_size,
        graph.to,
        0,
        grid_size * grid_size - 1
    );

    int count = paths.size();
    cout << "grid_size = " << grid_size << ", count = " << count << endl;

    return 0;
}