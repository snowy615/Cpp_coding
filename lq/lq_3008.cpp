#include <iostream>
#include <cmath>
using namespace std;
const int N = 1e6+5;
int prefix[N];

void dfs(int depth, int st, int mul, int sum){
    if (mul > 1e6) return;
    if (depth == 4){
        prefix[mul] ++;
        return;
    }
    int up = pow(1e6/mul, 1.0/(4-depth))+5;
    for (int i = st+1; i<(depth==3?sum:up); i++){
        dfs(depth+1, i, mul*i, sum+i);
    }

}

int main(){
    dfs(1, 0, 1, 0);
    for (int i=1; i<N; i++) prefix[i] += prefix[i-1];
    int n, l, r;
    cin >> n;
    while(n--){
        cin >> l >> r;
        cout << prefix[r]-prefix[l-1] << "\n";
    }
    return 0;

}