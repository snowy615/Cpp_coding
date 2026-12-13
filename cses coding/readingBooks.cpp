#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n;
    cin >> n;

    vector <ll> t(n);
    vector <bool> used(n, false);
    for (int i = 0; i < n; i++){
        cin >> t[i];

    }
    sort(t.begin(), t.end());
    ll res = 0;
    ll rem_sum = 0;
    for (int i = 0; i < n-1; i++){
        rem_sum += t[i];
    }
    if (rem_sum < t[n-1]) cout << 2*t[n-1];
    else{
        cout << rem_sum+t[n-1];
    }

}