#include <iostream>
#include <vector>
using namespace std;

// Visit a vertex and explore each unvisited neighbor recursively.
void DFS(const vector<vector<int>>& graph, int current,
         vector<bool>& visited) {
    visited[current] = true;
    cout << current << " ";

    for (int neighbor : graph[current]) {
        if (!visited[neighbor]) {
            DFS(graph, neighbor, visited);
        }
    }
}

int main() {
    // Undirected graph with vertices numbered 1 to 7.
    // Index 0 is unused.
    vector<vector<int>> graph = {
        {}, {2, 3}, {1, 4, 5}, {1, 6, 7},
        {2}, {2}, {3}, {3}
    };

    vector<bool> visited(graph.size(), false);

    cout << "DFS traversal: ";
    DFS(graph, 1, visited);
    cout << endl;

    return 0;
}
