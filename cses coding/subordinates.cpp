#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> v(n+1, 0); // boss of i
    vector<int> cnt(n+1, 0); // number of subordinates
    vector<int> kids(n+1, 0); //direct reports not yet processed
 
    for (int i = 2; i <= n; i++) {
        cin >> v[i];
        kids[v[i]]++;
    }
    queue<int> q;
    for (int i = 2; i <= n; i++){
        if (kids[i] == 0) q.push(i);
    }
    //q currently leaf nodes
    while (!q.empty()) {
        int e = q.front();
        q.pop();
        int b = v[e];
        cnt[b] += cnt[e] + 1; //e and its subordinates
        kids[b] --;
        if (kids[b] == 0 && b != 1) q.push(b);
    }
    for (int i = 1; i <= n; i++) {
        cout << cnt[i] << " ";
    }
    return 0;

}