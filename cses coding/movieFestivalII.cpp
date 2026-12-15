#include <bits/stdc++.h>
using namespace std;

int main(){
    int k, n;
    cin >> n >> k;
    int a, b;
    vector<pair<int, int>> times; //end, start

    for (int i = 0; i < n; i++){
        cin >> a >> b;
        times.push_back({b, a});

    }

    sort(times.begin(), times.end());

    multiset<int> t; //end time -> latest next start time
    for (int i = 0; i < k; i++) t.insert(0);

    int ans = 0;
    
    for (int i = 0; i < n; i++) {
        int start = times[i].second;
        int end = times[i].first;
        auto it = t.upper_bound(start);
        if (it != t.begin()) {
            it --;
            t.erase(it);
            t.insert(end);
            ans++;
        }
        
    }
    cout << ans;
    return 0;


}