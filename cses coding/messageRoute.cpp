#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n+1);
    for (int i = 0; i < m; i++){
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    vector<int> parent(n+1, 0); // 0 = not visited
    queue<int> q;
    parent[1] = -1;  //start: visited, no parent
    q.push(1);

    while(!q.empty()){
        int u = q.front();
        q.pop();
        if (u == n) break;
        for (int v: adj[u]){
            if (parent[v] == 0){
                parent[v] = u;
                q.push(v);
            }
        }
    }

    if (parent[n] == 0){
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    vector<int> path;
    for (int v = n; v != -1; v = parent[v]){
        path.push_back(v);
    }
    

    reverse(path.begin(), path.end());

    cout << path.size() << "\n";

    for (int v: path) cout << v << " ";
    return 0;

}