#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> adj;
vector<bool> visited;

void dfs(int u){
    visited[u] = true;
    for(int v: adj[u]){
        if(!visited[v]){
            dfs(v);
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    adj.resize(n + 1);
    visited.assign(n + 1, false);
    for(int i = 0;i < m; i++){
        int v, u;
        cin >> v >> u;
        adj[v].push_back(u);
        adj[u].push_back(v);
    }

    int x, y;
    cin >> x >> y;
    dfs(x);
    if(visited[y]){
        cout << "YES";
    }else{
        cout << "NO";
    }


    return 0;
}