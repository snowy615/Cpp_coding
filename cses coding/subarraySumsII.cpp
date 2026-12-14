#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    ll x;
    cin >> n >> x;

    map<ll, int> cnt;
    cnt[0] = 1;
    ll cur = 0, ans = 0;

    for (int i = 0; i < n; i++){
        ll v;
        cin >> v;
        cur += v;
        auto it = cnt.find(cur-x);
        if (it != cnt.end()) ans += it -> second;
        cnt[cur]++;

    }
    cout << ans;
    return 0;
}