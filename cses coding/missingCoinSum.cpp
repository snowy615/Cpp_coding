#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector <ll> coins(n);
    for (int i = 0; i<n; i++) cin >> coins[i];
    sort(coins.begin(), coins.end());
    ll target = 1;

    for (int i=0; i<n; i++){
        if (coins[i] > target) break;
        target += coins[i];
    }
    cout << target;
    return 0;
}

