#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> adj[1001];
bool visited[1001];
vector<pair<int, int>>  cayKhung;
int n, m;

void dfs(int u) {
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v]) {
            cayKhung.push_back({ u, v });
            dfs(v);
        }
    }
}
int main()
{
    ifstream fin("input1.txt");
    if (!fin) {
        cout << "khong the mo file input!" << endl;
        return 0;
    }

    fin >> n >> m;
    for (int i = 0; i < m; i++) {
        int u, v;
        fin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    fin.close();

    // for (int i = 1; i <= n; i++) {
    //     sort(adj[i].begin(), adj[i].end());
    // }

    dfs(1);

    ofstream fout("output1.txt");
    if (!fout) {
        cout << "khong the ghi file!" << endl;
        return 1;
    }
    fout << cayKhung.size() << endl;
    for (size_t i = 0; i < cayKhung.size(); i++) {
        fout << cayKhung[i].first << " " << cayKhung[i].second << endl;
    }
    fout.close();
    cout << "da ghi ket qua thanh cong!" << endl;
    return 0;
}

