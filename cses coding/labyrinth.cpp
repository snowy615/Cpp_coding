#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;

    int ax, ay, bx, by;
    vector<int>dx = {0, 0, 1, -1};
    vector<int>dy = {1, -1, 0, 0};
    vector<char>dir = {'R', 'L', 'D', 'U'};

    vector<string>grid(n);
    for (int i = 0; i < n; i++){
        cin >> grid[i];
        for (int j = 0; j < m; j++){
            if (grid[i][j] == 'A'){
                ax = i;
                ay = j;
            }
            else if (grid[i][j] == 'B'){
                bx = i;
                by = j;
            }
        }
    }

    queue<pair<int,int>>q;
    vector<vector<int>>  from(n, vector<int> (m, -1)); // direction used to enter each cell
    vector<vector<bool>> vis(n, vector<bool>(m, false)); //flag of visited
    q.push({ax, ay});

    while (!q.empty()){
        auto [x,y] = q.front();
        q.pop();

        if (x == bx && y == by){
            break;
        }

        for (int i = 0; i < 4; i++){
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && nx < n && ny >= 0 && ny < m && grid[nx][ny] != '#' && !vis[nx][ny]){
                vis[nx][ny] = true;
                from[nx][ny] = i;
                q.push({nx, ny});
            }
        }

    }
    if (!vis[bx][by]){
        cout << "NO";
        return 0;
    }
    //walk back from B to A using stored direction
    string path;
    int x = bx;
    int y = by;

    while (x != ax || y != ay){
        int i = from[x][y];
        path += dir[i];
        x -= dx[i];
        y -= dy[i];
    }
    reverse(path.begin(), path.end());
    cout << "YES" << endl;
    cout << path.size() << endl;
    cout << path << endl;
    return 0;
    

}