#include <bits/stdc++.h>
using namespace std;


int main() {
    ifstream fin("input2.txt");
    if(!fin) {
        cout<<"khong mo duoc file"<<endl;
        return 1;
    }
    
    int n,m;
    fin>>n>>m;
    
    vector<vector<int>> adj(n + 1);
    for(int i = 0; i<m; i++) {
        int u,v;
        fin>>u >>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    fin.close();
    
    vector<int> parent(n+ 1, -1);
    vector<bool> visited(n + 1, false);
    queue<int> q;
    
    visited[1] = true;
    parent[1] = -1;
    q.push(1);
    
    while(!q.empty()) {
        int u = q.front() ;
        q.pop();
        for(int v : adj[u]) {
            if(!visited[v]) {
                visited[v] = true;
                parent[v] = u;
                q.push(v);
            }
        }
    }
    
    vector<pair<int, int>> cayKhung;
    for(int v = 2; v<= n; v++) {
        if(parent[v] != -1) {
            cayKhung.push_back({parent[v], v});
        }
    }
    
    ofstream fout("output.txt");
    if(!fout) {
        cout<<"khong ghi duoc file!"<< endl;
        return 1;
    }
    fout<<cayKhung.size() <<endl;
    for(auto it: cayKhung) {
        fout<<it.first<<" "<<it.second<<endl;
    }
    fout.close();
    cout<<"da ghi file thanh cong !"<<endl;
    
    return 0;
}