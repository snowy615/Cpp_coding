#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, a, b;
    cin >> n >> a >> b;

    vector<ll> p(n + 1, 0); //prefix sum
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        p[i] = p[i - 1] + x;
    }

    ll ans = LLONG_MIN;
    deque<int> dq;

    for (int i = a; i <= n; i++){
        int j = i - a;
        while (!dq.empty() && p[dq.back()] >= p[j]) dq.pop_back();
        dq.push_back(j);
        
        while (dq.front() < i - b) dq.pop_front();

        ans = max(ans, p[i] - p[dq.front()]);
    }
    cout << ans;
    return 0;

}