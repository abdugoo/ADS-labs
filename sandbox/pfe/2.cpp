#include <bits/stdc++.h>
using namespace std;

vector<int> prefix_function(string& s){
    int n = s.size();
    vector<int> pi(n, 0);
    for(int i = 0; i < n; i++){
        int j = pi[i - 1];
        while(j > 0 && s[i] != s[j]){
            j = pi[j - 1];
        }

        if(s[i] == s[j]){
            j++;
        }
        pi[i] = j;
    }
    return pi;

}


int main(){

    return 0;
}