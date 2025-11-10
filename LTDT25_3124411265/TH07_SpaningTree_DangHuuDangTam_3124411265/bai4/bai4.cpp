#include <bits/stdc++.h>
using namespace std;

const long long INF = 1e18;

int main() {
    ifstream fin("input.txt");
    if (!fin.is_open()) {
        cout << "Khong tim thay input.txt!\n";
        system("pause");
        return 1;
    }

    int n, m;
    fin >> n >> m;

    // Lưu danh sách kề kèm trọng số
    vector<vector<pair<int, int>>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        fin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    fin.close();

    // Prim
    vector<bool> inMST(n + 1, false);
    vector<long long> key(n + 1, INF);
    vector<int> parent(n + 1, -1);
    key[1] = 0;

    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    pq.push({0, 1});

    while (!pq.empty()) {
        auto [cost, u] = pq.top(); pq.pop();
        if (inMST[u]) continue;
        inMST[u] = true;

        for (auto [v, w] : adj[u]) {
            if (!inMST[v] && w < key[v]) {
                key[v] = w;
                parent[v] = u;
                pq.push({w, v});
            }
        }
    }

    // Tạo cây khung + lưu trọng số thực tế
    vector<tuple<int, int, int>> cayKhung; // {u, v, w}
    long long tongTrongSo = 0;

    for (int v = 2; v <= n; v++) {
        if (parent[v] != -1) {
            int u = parent[v];
            int w = 0;
            // Tìm trọng số cạnh (u,v)
            for (auto [to, weight] : adj[u]) {
                if (to == v) {
                    w = weight;
                    break;
                }
            }
            cayKhung.push_back({u, v, w});
            tongTrongSo += w;
        }
    }

    // Ghi output – IN TRỌNG SỐ THỰC
    ofstream fout("output.txt");
    if (!fout.is_open()) {
        cout << "Khong tao duoc output.txt!\n";
        system("pause");
        return 1;
    }

    fout << cayKhung.size() << " " << tongTrongSo << endl;
    for (auto [u, v, w] : cayKhung) {
        fout << u << " " << v << " " << w << endl;  // IN TRỌNG SỐ THỰC
    }
    fout.close();

    cout << "GHI FILE THANH CONG! Tong trong so: " << tongTrongSo << endl;
    system("pause");
    return 0;
}