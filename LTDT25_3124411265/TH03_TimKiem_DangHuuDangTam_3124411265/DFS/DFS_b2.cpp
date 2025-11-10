#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

const int MAXN = 100005;
vector<int> adj[MAXN];
bool visited[MAXN];
int parent[MAXN];
int n, x, y;
bool found = false;

void dfs(int u) {
    if (found) return;
    visited[u] = true;
    if (u == y) {
        found = true;
        return;
    }
    for (int v : adj[u]) {
        if (!visited[v]) {
            parent[v] = u;
            dfs(v);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> x >> y;
    for (int i = 1; i <= n; i++) {
        while (true) {
            int v;
            cin >> v;
            if (v == -1) break;
            adj[i].push_back(v);
        }
    }

    memset(visited, false, sizeof(visited));
    memset(parent, -1, sizeof(parent));

    dfs(x);

    if (!found) {
        cout << 0 << "\n";
    }
    else {
        vector<int> path;
        for (int cur = y; cur != -1; cur = parent[cur]) {
            path.push_back(cur);
        }
        cout << path.size() << "\n";
        for (int i = path.size() - 1; i >= 0; i--) {
            cout << path[i] << " ";
        }
        cout << "\n";
    }

    return 0;
}
