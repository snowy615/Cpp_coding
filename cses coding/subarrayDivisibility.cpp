#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<int> cnt(n, 0);
    cnt[0] = 1;

    int cur = 0;
    ll ans = 0;
    int v;

    for (int i = 0; i < n; i++){
        cin >> v;
        cur = ((cur+v%n)%n + n)%n;
        ans += cnt[cur];
        cnt[cur] ++;

    }

    cout << ans;
    return 0;

}