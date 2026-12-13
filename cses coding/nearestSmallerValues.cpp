#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    stack<pair<int, int>> s; //{val, position}
    for(int i = 0; i < n; i++) {
        int val;
        cin >> val;

        while (!s.empty() && s.top().first >= val) s.pop();

        if (s.empty()) cout << 0 << " ";
        else cout << s.top().second + 1 << " ";

        s.push({val, i});

    }
}