#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n, k;
    cin >> n >> k;

    vector<int> x(n);
    map<int, int> freq;

    for (int i = 0; i < n; i++){
        cin >> x[i];
    }

    int l = 0;
    ll ans = 0;

    for (int r = 0; r < n; r++){
        freq[x[r]]++;
        while ((int)freq.size() > k){
            freq[x[l]]--;
            if (freq[x[l]] == 0) freq.erase(x[l]);
            l++;
        }
        ans += r-l+1;
    }

    cout << ans;
    return 0;

}