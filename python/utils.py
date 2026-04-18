from typing import List

def full_search_path(
        n, 
        to : List[List[int]], 
        start: int, 
        goal: int,
        ):
    """
    頂点vからスタートし、事前に決めたゴール地点に長さLで進める経路をすべて列挙する。

    Arg:


    Returns:

    """
    if isinstance(n, (tuple, list)):
        n_x, n_y, n_z = n
    else:
        n_x = n_y = n_z = n
    N = n_x * n_y * n_z

    used = [False for _ in range(N)]
    path = []
    anss = []

    def dfs(v):
        path.append(v)
        used[v] = True    
        if path[-1] == goal:
            anss.append(path.copy())            
            path.remove(v)
            used[v] = False
            return 
        for u in to[v]:
            if not used[u]:
                dfs(u)
        path.remove(v)
        used[v] = False

    dfs(start)

    return anss