#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x, y;
    cin >> n >> x >> y;

    vector<vector<int>> adj(n + 1);
    for (int i = 1; i <= n; i++) {
        int v;
        while (cin >> v && v != -1) {
            adj[i].push_back(v);
        }
    }

    vector<bool> visited(n + 1, false);
    vector<int> parent(n + 1, -1);
    queue<int> q;

    visited[x] = true;
    q.push(x);

    while (!q.empty()) {
        int u = q.front(); q.pop();
        if (u == y) break; 
        for (int v : adj[u]) {
            if (!visited[v]) {
                visited[v] = true;
                parent[v] = u;
                q.push(v);
            }
        }
    }

    vector<int> path;
    if (!visited[y]) {
        cout << "0\n"; 
    }
    else {
        for (int v = y; v != -1; v = parent[v]) {
            path.push_back(v);
        }
        reverse(path.begin(), path.end());

        cout << path.size() << "\n";
        for (int i = 0; i < (int)path.size(); i++) {
            cout << path[i];
            if (i + 1 < (int)path.size()) cout << " ";
        }
        cout << "\n";
    }

    return 0;
}
