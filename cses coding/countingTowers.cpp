#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//joined[i] = 2*joined[i-1] + 1*split[i-1]
//split[i] = 1*joined[i-1] + 4*split[i-1]

const int mod = 1000000007;
const int maxn = 1000000;



int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    vector<ll> joined(maxn+1), split(maxn+1);
    joined[1] = split[1] = 1;

    for (int i = 2; i <= maxn; i++){
        joined[i] = (2*joined[i-1] + split[i-1])%mod;
        split[i] = (joined[i-1] + 4*split[i-1])%mod;
    }

    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        cout << (joined[n] + split[n]) % mod << "\n";
    }
    return 0;
}