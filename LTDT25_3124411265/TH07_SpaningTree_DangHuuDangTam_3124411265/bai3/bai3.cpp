#include <bits/stdc++.h>
using namespace std;

struct Edge {
    int u, v, w;
    bool operator<(const Edge& other) const {
        return w < other.w;
    }
};

int n, m;
vector<Edge> edges;
vector<pair<int, int>> cayKhung;
long long tongTrongSo = 0;

// Union-Find
vector<int> parent;

int find(int x) {
    if (parent[x] == x) return x;
    return parent[x] = find(parent[x]);
}

void unionSets(int x, int y) {
    x = find(x);
    y = find(y);
    if (x != y) {
        parent[x] = y;
    }
}

int main() {
    ifstream fin("input.txt");
    if (!fin.is_open()) {
        cout << "Khong tim thay input.txt!\n";
        system("pause");
        return 1;
    }

    fin >> n >> m;
    edges.clear();
    for (int i = 0; i < m; i++) {
        int u, v, w;
        fin >> u >> v >> w;
        edges.push_back({u, v, w});
    }
    fin.close();

    // Bước 1: Sắp xếp cạnh theo trọng số
    sort(edges.begin(), edges.end());

    // Bước 2: Khởi tạo Union-Find
    parent.resize(n + 1);
    for (int i = 1; i <= n; i++) {
        parent[i] = i;
    }

    // Bước 3: Duyệt cạnh
    cayKhung.clear();
    tongTrongSo = 0;

    for (auto& e : edges) {
        if (find(e.u) != find(e.v)) {
            unionSets(e.u, e.v);
            cayKhung.push_back({e.u, e.v});
            tongTrongSo += e.w;
            if (cayKhung.size() == n - 1) break;
        }
    }

    // Ghi output
    ofstream fout("output.txt");
    if (!fout.is_open()) {
        cout << "Khong tao duoc output.txt!\n";
        system("pause");
        return 1;
    }

    fout << cayKhung.size() << " " << tongTrongSo << endl;
    for (auto& e : cayKhung) {
        fout << e.first << " " << e.second << " " << /* trọng số */ 0 << endl; // đề không yêu cầu in w
    }
    fout << "da ghi ket qua thanh cong!" << endl;
    fout.close();

    cout << "GHI FILE THANH CONG! Tong trong so: " << tongTrongSo << endl;
    system("pause");
    return 0;
}