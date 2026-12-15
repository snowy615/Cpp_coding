#include <bits/stdc++.h>
using namespace std;

struct road{
    int x, y, c;
};

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int N;
    int T;
    int x, y, c;
    cin >> N;
    cin >> T;
    vector<vector<int>> costs(N+1, vector<int>(N+1));
    for (int i = 0; i < T; i++) {
        cin >> x >> y >> c;
        costs[x][y] = c;
        costs[y][x] = c;
    }
    int K;
    cin >> K;
    vector<int> city(N+1, 1e9);
    priority_queue<pair<int,int>, vector<pair<int, int>>, greater<>> q; //{cost, city}
    int z, cc;
    for (int i = 0; i < K; i++){
        cin >> z >> cc;
        city[z] = cc;
        q.push({cc, z});
    }
    int D;
    cin >> D;

    while (!q.empty()){
        auto [d, c] = q.top();
        q.pop();
        if (d > city[c]) continue; //outdated
        for (int j = 1; j <= N; j++){
            if (costs[c][j] != 0 && costs[c][j] + city[c] < city[j]){
                city[j] = costs[c][j] + city[c];
                q.push({city[j], j});
            }
        }
    }
    cout << city[D];
    return 0;


}