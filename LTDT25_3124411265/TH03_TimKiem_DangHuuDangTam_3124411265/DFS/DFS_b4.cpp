#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void DFS_iterative(int start, vector<vector<int>>& adj, int n) {
    vector<bool> visited(n + 1, false);  // ?ánh d?u ??nh ?ã th?m
    stack<int> st;                       // ng?n x?p l?u ??nh c?n duy?t

    st.push(start);

    while (!st.empty()) {
        int u = st.top();
        st.pop();

        if (!visited[u]) {
            cout << u << " ";   // x? lý ??nh u (in ra)
            visited[u] = true;
        }

        // duy?t các ??nh k? c?a u
        // ?? ?úng th? t? gi?ng DFS ?? quy, ta duy?t ng??c
        for (int i = adj[u].size() - 1; i >= 0; i--) {
            int v = adj[u][i];
            if (!visited[v]) {
                st.push(v);
            }
        }
    }
}

int main() {
    int n, m;
    cin >> n >> m;  // s? ??nh, s? c?nh

    vector<vector<int>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); // n?u là ?? th? vô h??ng
    }

    int start;
    cin >> start;

    cout << "DFS (khong de quy) tu dinh " << start << ": ";
    DFS_iterative(start, adj, n);

    return 0;
}
