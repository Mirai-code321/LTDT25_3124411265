#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int n, x, y, z;
vector<vector<int>> adj;

int count_components(int skip_node = -1, int skip_u = -1, int skip_v = -1) {
    vector<bool> visited(n + 1, false);
    int components = 0;

    if (skip_node != -1) visited[skip_node] = true;

    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            components++;
            queue<int> q;
            visited[i] = true;
            q.push(i);

            while (!q.empty()) {
                int u = q.front(); q.pop();
                for (int v : adj[u]) {
                    // bỏ qua cạnh (skip_u, skip_v)
                    if ((u == skip_u && v == skip_v) || (u == skip_v && v == skip_u))
                        continue;

                    if (!visited[v]) {
                        visited[v] = true;
                        q.push(v);
                    }
                }
            }
        }
    }
    return components;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> x >> y >> z;

    adj.assign(n + 1, {});
    for (int i = 1; i <= n; i++) {
        int v;
        while (cin >> v && v != -1) {
            adj[i].push_back(v);
        }
    }

    // Đếm số thành phần liên thông ban đầu
    int cc_before = count_components();

    // Kiểm tra cạnh cầu
    int cc_after_edge = count_components(-1, x, y);
    if (cc_after_edge > cc_before)
        cout << "canh cau\n";
    else
        cout << "khong la canh cau\n";

    // Kiểm tra đỉnh khớp
    int cc_after_node = count_components(z, -1, -1);
    if (cc_after_node > cc_before)
        cout << "dinh khop\n";
    else
        cout << "khong la dinh khop\n";

    return 0;
}
