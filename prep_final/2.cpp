#include <bits/stdc++.h>
using namespace std;

struct Edge{
    int u, v, w;
    bool operator<(const Edge& other) const{
        return w < other.w;
    }
};

const int MAXN = 200005;
int p[MAXN], r[MAXN];

void make_set(int v){
    p[v] = v;
    r[v] = 0;
}

int find_set(int v){
    if(v == p[v]) return v;
    return p[v] = find_set(p[v]);
}

void union_set(int a, int b){
    a = find_set(a);
    b = find_set(b);
    if(a == b) return;
    if(r[a] < r[b]) swap(a, b);
    p[a] = b;
    if(r[a] == r[b]) r[a]++;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<Edge> edges(m);
    for(int i = 0; i < m; i++){
        int x,y ,w;
        cin >> x >> y >> w;
        edges[i] = {x - 1, y - 1, w};

    }

    sort(edges.begin(), edges.end());
    for(int v = 0; v < n; v++){
        make_set(v);
    }
    int mst_cost = 0;
    vector<Edge> mst;
    for(auto& e: edges){
        if(find_set(e.u) != find_set(e.v)){
            union_set(e.u, e.v);
            mst.push_back(e);
            mst_cost += e.w;
        }
        if((int)mst.size() == n - 1) break;
    }

    cout << "MST cost: " << mst_cost << "\nEdges:\n";
    for (auto& e : mst) {
        cout << e.u + 1 << " - " << e.v + 1 << " (" << e.w << ")\n";
    }

    return 0;
}