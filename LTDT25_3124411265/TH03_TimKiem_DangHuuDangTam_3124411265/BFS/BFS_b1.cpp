#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x;

    vector<vector<int>> adj(n + 1);
    for (int i = 1; i <= n; i++) {
        int v;
        while (cin >> v && v != -1) {
            adj[i].push_back(v);
        }
    }

    vector<bool> visited(n + 1, false);
    vector<int> result;
    queue<int> q;

    visited[x] = true;
    q.push(x);

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        if (u != x) result.push_back(u);

        for (int v : adj[u]) {
            if (!visited[v]) {
                visited[v] = true;
                q.push(v);
            }
        }
    }
    cout << result.size() << "\n";
    for (int i = 0; i < (int)result.size(); i++) {
        cout << result[i];
        if (i + 1 < (int)result.size()) cout << " ";
    }
    cout << "\n";

    return 0;
}

