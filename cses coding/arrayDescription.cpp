#include <bits/stdc++.h>
using namespace std;
int c = 1e9 + 7;
using ll = long long;
//dp[i][v] = number of valid ways to fill positions 0..i so that position i holds the value v
//dp[i][v] = dp[i-1][v-1] + dp[i-1][v] + dp[i-1][v+1

int main(){
    int n, m;
    cin >> n >> m;
    vector<int> x(n);
    for (int i = 0; i < n; i++){
        cin >> x[i];
    }
    vector<ll> prev(m+2, 0), cur(m+2, 0);
    //base
    for (int v = 1; v <= m; v++){
        if (x[0] == 0 || x[0] == v) prev[v] = 1;
    }

    for (int i = 1; i < n; i++) {
        for (int v = 1; v <= m; v++){
            if (x[i] != 0 && x[i] != v) cur[v] = 0;
            else cur[v] = (prev[v-1]+prev[v]+prev[v+1]) % c;
        }
        swap(prev, cur);
    }

    ll ans = 0;
    for (int v = 1; v <= m; v++){
        ans = (ans + prev[v]) % c;
    }

    cout << ans;

}