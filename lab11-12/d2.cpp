#include <bits/stdc++.h>
using namespace std;
const long long INF = 4e18;
long long x[1005], y[1005];
long long d[1005];
bool used[1005];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> x[i] >> y[i];
        d[i] = INF;
    }
    d[1] = 0;
    
    for(int i = 1; i <= n; i++){
        int u = -1;
        for(int j = 1; j <= n; j++){
            if(!used[j] && (u == -1 || d[j] < d[u])){
                u = j;
            }
        }

        used[u] = true;

        for(int v = 1; v <= n; v++){
            if(!used[v]){
                long long w = abs(x[u] - x[v]) + abs(y[u] - y[v]);
                d[v] = min(d[v], max(d[u], w));
            }
        }
    }

    cout << d[n];


    return 0;
}