#include <iostream>
#include <cstring>
using namespace std;

int n, x;
int** adj;       
int* deg;         // số đỉnh kề của mỗi đỉnh
bool* visited;    // đánh dấu đã thăm
int* result;      // lưu kết quả
int res_size = 0;

void dfs(int u) {
    for (int i = 0; i < deg[u]; i++) {
        int v = adj[u][i];
        if (!visited[v]) {
            visited[v] = true;
            result[res_size++] = v;
            dfs(v);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> x;

    // cấp phát mảng động
    adj = new int* [n + 1];
    deg = new int[n + 1];
    visited = new bool[n + 1];
    result = new int[n + 1];

    for (int i = 1; i <= n; i++) {
        adj[i] = new int[n]; // mỗi đỉnh tối đa kề với n-1 đỉnh
        deg[i] = 0;
    }

    // nhập danh sách kề
    for (int i = 1; i <= n; i++) {
        while (true) {
            int v;
            cin >> v;
            if (v == -1) break;
            adj[i][deg[i]++] = v;
        }
    }

    memset(visited, false, (n + 1) * sizeof(bool));

    visited[x] = true;
    dfs(x);

    cout << res_size << "\n";
    for (int i = 0; i < res_size; i++) {
        cout << result[i] << " ";
    }
    cout << "\n";

    // giải phóng bộ nhớ
    for (int i = 1; i <= n; i++) delete[] adj[i];
    delete[] adj;
    delete[] deg;
    delete[] visited;
    delete[] result;

    return 0;
}
