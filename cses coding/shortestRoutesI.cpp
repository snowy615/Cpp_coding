#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = LLONG_MAX;

//Dijkstra's Algorithm

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    vector<vector<pair<int,int>>> adj(n+1); //adj[city a] = {city b, cost}
    
    for (int i = 0; i < m; i++){
        int a, b, c;
        cin >> a >> b >> c;
        adj[a].push_back({b,c});
    }
    
    vector<ll> dist(n+1, INF);
    dist[1] = 0;

    priority_queue<pair<ll, int>, vector<pair<ll,int>>, greater<>> pq; //min heap of cost, city
    pq.push({0,1});

    while(!pq.empty()){
        ll cost = pq.top().first;
        int city = pq.top().second;
        pq.pop();
        if (cost > dist[city]) continue;

        for (auto [nextcity, ccost] : adj[city]){
            if (cost + ccost < dist[nextcity]){
                dist[nextcity] = cost + ccost;
                pq.push({dist[nextcity], nextcity});
            }
        }
    }

    for (int i = 1; i <= n; i++){
        cout << dist[i] << " ";
    }

    return 0;
}