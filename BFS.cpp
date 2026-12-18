#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Visit vertices level by level, starting at start.
void BFS(const vector<vector<int>>& graph, int start) {
    vector<bool> visited(graph.size(), false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        int current = q.front();
        q.pop();
        cout << current << " ";

        for (int neighbor : graph[current]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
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

    cout << "BFS traversal: ";
    BFS(graph, 1);
    cout << endl;

    return 0;
}
