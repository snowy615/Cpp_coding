#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n, q;
    cin >> n >> q;
    vector<ll> ps(n+1, 0);
    ll v;
    for (int i = 1; i <= n; i++) {
        cin >> v;
        ps[i] = v + ps[i-1];
    }
    for (int i = 0; i < q; i++) {
        ll a, b;
        cin >> a >> b;
        cout << ps[b] - ps[a-1] << endl;
    }
    return 0;

}