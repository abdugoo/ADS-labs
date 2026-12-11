#include <bits/stdc++.h>
using namespace std;

struct Edge{
    int l, r;
    long long c;
};

vector<int> p;

int find_set(int v){
    if(v == p[v]){
        return v;
    }
    return p[v] = find_set(p[v]);
}

bool cmp(const Edge& a, const Edge& b){
    return a.c < b.c;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<Edge> edges(m);
    for(int i = 0; i < m; i++){
        cin >> edges[i].l >> edges[i].r >> edges[i].c;
    }

    sort(edges.begin(), edges.end(), cmp);
    p.resize(n + 1);
    for(int i = 1;i <= n; i++){
        p[i] = i;
    }

    long long ans = 0;
    for(int i = 0; i < m; i++){
        int cur = find_set(edges[i].l);
        while(cur < edges[i].r){
            ans += edges[i].c;
            p[cur] = find_set(cur + 1);
            cur = find_set(cur);
        }
    }

    cout << ans;


    return 0;
}