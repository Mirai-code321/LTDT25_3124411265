#include <iostream>
#include <vector>
#include <queue>
#include <cstring>
using namespace std;

const int MAXN = 100005;
vector<int> adj[MAXN];
int color[MAXN];
int n;

bool bfs_check(int start) {
    queue<int> q;
    color[start] = 0;
    q.push(start);

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : adj[u]) {
            if (color[v] == -1) {
                color[v] = 1 - color[u];
                q.push(v);
            }
            else if (color[v] == color[u]) {
                return false; // có 2 đỉnh kề nhau cùng màu
            }
        }
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        while (true) {
            int v;
            cin >> v;
            if (v == -1) break;
            adj[i].push_back(v);
            adj[v].push_back(i); // vô hướng
        }
    }

    memset(color, -1, sizeof(color));

    bool ok = true;
    for (int i = 1; i <= n; i++) {
        if (color[i] == -1) {
            if (!bfs_check(i)) {
                ok = false;
                break;
            }
        }
    }

    if (ok) cout << "Do thi phan doi\n";
    else cout << "Do thi khong phan doi\n";

    return 0;
}
