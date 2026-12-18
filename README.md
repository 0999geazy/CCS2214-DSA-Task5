# BFS and DFS in C++

Data Structures and Algorithms assignment: implementation of Breadth-First Search (BFS) and Depth-First Search (DFS) using an adjacency list.

## Files

- `BFS.cpp`: BFS using a queue.
- `DFS.cpp`: DFS using recursion.

## Sample graph

The undirected graph has seven vertices. Edges are (1,2), (1,3), (2,4), (2,5), (3,6), and (3,7). Both programs start at vertex 1.

## Compile and run

Compile the two programs separately with a C++ compiler:

```sh
g++ -std=c++11 BFS.cpp -o bfs
g++ -std=c++11 DFS.cpp -o dfs
./bfs
./dfs
```

On Windows, use `bfs.exe` and `dfs.exe` as the output filenames and run them with `.\bfs.exe` and `.\dfs.exe` in PowerShell.

## Expected output

```text
BFS traversal: 1 2 3 4 5 6 7
DFS traversal: 1 2 4 5 3 6 7
```

Both algorithms visit only vertices reachable from the starting vertex. A visited array prevents repeated visits. With adjacency lists, their worst-case time complexity is O(V + E), and their worst-case auxiliary space complexity is O(V).
