#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<int> par;
vector<bool> vis;
int cycStart = -1, cycEnd = -1;

bool dfs(int u, int p){
    vis[u] = true;
    par[u] = p;
    for (int v : adj[u]){
        if (v == p) continue; //skip path we came in
        if (vis[v]){ //cycle
            cycStart = v;
            cycEnd = u;
            return true;
        }
        if (dfs(v, u)){
            return true;
        }
    }
    return false;
}

int main(){
    int n, m;
    cin >> n >> m;

    adj.resize(n+1);
    par.resize(n+1);
    vis.resize(n+1, false);

    for (int i = 0; i < m; i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    bool found = false;

    for (int i = 1; i <= n && !found; i++){
        if (!vis[i]) found = dfs(i, 0);
    }
    if (!found) {
        cout << "IMPOSSIBLE";
        return 0;
    }

    vector<int> cycle = {cycStart};
    for (int x = cycEnd; x != cycStart; x = par[x]){
        cycle.push_back(x);
    }
    cycle.push_back(cycStart);
    cout << cycle.size() << endl;
    for (int i = 0; i < cycle.size(); i++){
        cout << cycle[i] << " ";
    }
    return 0;
}