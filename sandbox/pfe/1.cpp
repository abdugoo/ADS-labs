#include <bits/stdc++.h>
using namespace std;

vector<unsigned long long> get_hash(string s){
    int n = s.size();
    vector<unsigned long long> h(n);
    h[0] = s[0];
    unsigned long long p = 29;
    unsigned long long p_pow = 29;
    for(int i = 1; i < n; i++){
        h[i] = h[i - 1] * p_pow;
        p_pow *= p;
    }

    return h;
}