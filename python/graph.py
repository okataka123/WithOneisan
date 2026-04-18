from typing import List

class Graph_2d:
    def __init__(
            self, 
            grid_size: int, 
            ):
        self.grid_size = grid_size
        self.to = self.make_to()

    def make_to(self) -> List[List[int]]:
        n = self.grid_size
        to = [[] for _ in range(n*n)]
        for i in range(n*n):
            if (i+1) % n != 0:
                to[i].append(i+1)
            if i % n != 0:
                to[i].append(i-1)
            if i+n < n*n:
                to[i].append(i+n)
            if i-n >= 0:
                to[i].append(i-n)
        return to