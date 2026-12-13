#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n;
    ll x;
    cin >> n >> x;

    vector<ll> a(n);
    for (int i = 0; i < n; i++){
        cin >> a[i];
    }

    map<ll, pair<int, int>> pairSum;

    for (int k = 0; k < n; k++){
        for (int l = k + 1; l < n; l++){
            ll need = x - a[k] - a[l];
            if (pairSum.count(need)){
                auto [i, j] = pairSum[need];
                cout << i + 1 << " " << j + 1 << " " << k + 1 << " " << l + 1 << endl;
                return 0;
            }
        }
        for (int i = 0; i < k; i++){
            pairSum[a[i] + a[k]] = {i, k};
        }
    }

    cout << "IMPOSSIBLE" << endl;
}