#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<int> color;
vector<int> order;

bool dfs(int u){
    color[u] = 1;
    for(int v: adj[u]){
        if(color[v] == 1){
            return true;
        }if(color[v] == 0){
            if(dfs(v)){
                return true;
            }
        }
    }
    color[u] = 2;
    order.push_back(u);
    return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    adj.resize(n + 1);
    color.assign(n + 1, 0);

    for(int i = 0;i < m; i++){
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
    }

    for(int i = 1; i <= n; i++){
        if(color[i] == 0){
            if(dfs(i)){
                cout << "Impossible";
                return 0;
            }
        }
    }

    reverse(order.begin(), order.end());

    cout << "Possible" << '\n';
    for(int i: order){
        cout << i << " ";
    }


    return 0;
}