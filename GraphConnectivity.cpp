#include <iostream>
#include <vector>
using namespace std;

const int WHITE = 0, GRAY = 1, BLACK = 2;
vector<vector<int>> adj;
vector<int> color, parent, d, f;
int timer;

void DFS_VISIT(int u) {
    d[u] = ++timer;       // Discovery time
    color[u] = GRAY;

    for (int v : adj[u]) {
        if (color[v] == WHITE) {
            parent[v] = u;
            DFS_VISIT(v);
        }
    }

    color[u] = BLACK;
    f[u] = ++timer;       // Finish time
}

int DFS(int n) {
    color.assign(n + 1, WHITE);
    parent.assign(n + 1, -1);
    d.assign(n + 1, 0);
    f.assign(n + 1, 0);
    timer = 0;
    int components = 0;

    for (int u = 1; u <= n; u++) {
        if (color[u] == WHITE) {
            components++;
            DFS_VISIT(u);
        }
    }

    return components;
}

int main() {
    int n, m;
    cout << "Enter number of vertices and edges: ";
    cin >> n >> m;
    adj.resize(n + 1);

    cout << "Enter edges (u v):\n";
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int components = DFS(n);

    if (components == 1)
        cout << "Graph is connected.\n";
    else
        cout << "Graph is not connected.\n";

    return 0;
}