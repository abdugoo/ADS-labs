#include <bits/stdc++.h>
using namespace std;


int main(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n);
    for(int i = 0;i < n; i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int source, target;
    cin >> source >> target;

    vector<int> dist(n, -1);
    vector<int> parent(n, -1);
    vector<int> order;
    queue<int> q;
    dist[source] = 0;
    q.push(source);

    while(!q.empty()){
        int v = q.front();
        q.pop();
        order.push_back(v);

        for(int u: adj[v]){
            if(dist[u] == -1){
                dist[u] = dist[v] + 1;
                parent[u] = v;
                q.push(u);
            }
        }

    }

    cout << "BFS order: ";
    for (int v : order) cout << v << " ";
    cout << "\n";

    cout << "dist:      ";
    for (int i = 0; i < n; i++) cout << dist[i] << " ";
    cout << "\n";

    cout << "parent:    ";
    for (int i = 0; i < n; i++) cout << parent[i] << " ";
    cout << "\n";

    if (dist[target] == -1) {
        cout << "No path\n";
    } else {
        vector<int> path;
        for (int curr = target; curr != -1; curr = parent[curr]) {
            path.push_back(curr);
        }
        reverse(path.begin(), path.end());

        cout << "Shortest path: ";
        for (int i = 0; i < (int)path.size(); i++) {
            cout << path[i] << (i + 1 == (int)path.size() ? "" : " -> ");
        }
        cout << "\n";
    }

    return 0;
}