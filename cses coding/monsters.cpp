#include <bits/stdc++.h>
using namespace std;

int main(){
    int INF = 1e9;
    int n, m;
    cin >> n >> m;

    vector<string> grid(n);
    vector<vector<int>> cnt(n,vector<int>(m, INF));
    queue<pair<int,int>> q;
    pair<int,int> a;

    for (int i = 0; i < n; i++){
        cin >> grid[i];
        for (int j = 0; j < m; j++){
            if (grid[i][j] == 'M'){
                q.push({i,j});
                cnt[i][j] = 0;
            }
            if (grid[i][j] == 'A'){
                a = {i,j};
            }
        }
    }

    int dx[] = {0,0,1,-1};
    int dy[] = {1,-1,0,0};
    while (!q.empty()){
        pair<int,int> cur = q.front();
        q.pop();
        for (int i = 0; i < 4; i++){
            int nx = cur.first + dx[i];
            int ny = cur.second + dy[i];
            if (nx < 0 || nx >= n || ny < 0 || ny >= m || grid[nx][ny] == '#' || cnt[nx][ny] != INF){
                continue;
            }
            cnt[nx][ny] = cnt[cur.first][cur.second] + 1;
            q.push({nx,ny});
        }
    }

    q.push(a);
    string names = "RLDU";
    vector<vector<int>> step_cnt(n,vector<int>(m,INF));
    vector<vector<int>> dir(n,vector<int>(m,-1));
    pair<int, int> goal = {-1, -1};
    step_cnt[a.first][a.second] = 0;
    while (!q.empty()){
        pair<int,int> cur = q.front();
        q.pop();
        if (cur.first == 0 || cur.first == n - 1 || cur.second == 0 || cur.second == m - 1){
            goal = cur;
            break;
        }
        for (int i = 0; i < 4; i++){
            int nx = cur.first + dx[i];
            int ny = cur.second + dy[i];
            if (nx < 0 || nx >= n || ny < 0 || ny >= m || grid[nx][ny] == '#' || step_cnt[nx][ny] != INF || 1 + step_cnt[cur.first][cur.second] >= cnt[nx][ny]){
                continue;
            }
            step_cnt[nx][ny] = step_cnt[cur.first][cur.second]+1;
            q.push({nx,ny});
            dir[nx][ny]=i;
        }
    }

    if (goal.first == -1) {
        cout << "NO";
        return 0;
    }
    
    cout << "YES" << endl;
    string path;
    pair<int, int> cur = goal;
    while (cur != a){
        int d = dir[cur.first][cur.second];
        path += names[d];
        cur.first -= dx[d];
        cur.second -= dy[d];
    
    }
    reverse(path.begin(), path.end());
    cout << path.size() << endl;
    cout << path << endl;
    return 0;
    
}