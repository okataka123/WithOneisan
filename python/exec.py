from graph import Graph_2d
import utils

grid_size = 6
graph = Graph_2d(grid_size=grid_size)

paths = utils.full_search_path(
    grid_size,
    graph.to,
    start = 0,
    goal = grid_size**2-1,
)

count = len(paths)
print(f'grid_size = {grid_size}, count = {count}')