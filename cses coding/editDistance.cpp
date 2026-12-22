#include <bits/stdc++.h>
using namespace std;

// d(i,j) = min number of edits to turn the first i letters of s1 into first j letters of s2
// d(i,j) = d(i-1,j) + 1 //delete s1
// d(i,j) = d(i,j-1) + 1 //insert s2
// d(i,j) = d(i-1,j-1) + (s1[i-1] == s2[j-1] ? 0 : 1) //replace
// base d(i,0)=i or d(0,j)=j

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    string s1, s2;
    cin >> s1 >> s2;

    int n = s1.size();
    int m = s2.size();

    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

    for (int i = 0; i <= n; i++){
        dp[i][0] = i;
    }

    for (int j = 0; j <= m; j++){
        dp[0][j] = j;
    }

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            if (s1[i-1] == s2[j-1]) dp[i][j]=dp[i-1][j-1];
            else{
                dp[i][j] = 1 + min({dp[i-1][j], dp[i][j-1], dp[i-1][j-1]});
            }
            
        }
    }
    cout << dp[n][m];
    return 0;
}