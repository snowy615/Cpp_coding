#include <bits/stdc++.h>
using namespace std;

//dp
//base LCS[0][j]=LCS[i][0]=0
//if a[i]==b[j] => LCS[i][j]=LCS[i-1][j-1]+1
//if a[i]!=b[j] => LCS[i][j]=max(LCS[i-1][j],LCS[i][j-1])

int main(){
    int n, m;
    cin >> n >> m;
    
    vector<int> a(n);
    vector<int> b(m);
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    for (int i = 0; i < n; i++){
        cin >> a[i];
    }
    for (int i = 0; i < m; i++){
        cin >> b[i];
    }
    
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (a[i] == b[j]){
                dp[i+1][j+1] = dp[i][j] + 1;
            }else{
                dp[i+1][j+1] = max(dp[i][j+1], dp[i+1][j]);
            }
        }
    }
    
    cout << dp[n][m] << "\n";

    vector<int> res;
    int i = n, j = m;
    while (i > 0 && j > 0){
        if (a[i-1] == b[j-1]){
            res.push_back(a[i-1]);
            i--;
            j--;
        }else if (dp[i-1][j] > dp[i][j-1]){
            i--;
        }else{
            j--;
        }
    }
    reverse(res.begin(), res.end());
    for (int i = 0; i < res.size(); i++){
        cout << res[i] << " ";
    }
    cout << "\n";

    return 0;

}