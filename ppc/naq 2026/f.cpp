#include <bits/stdc++.h>
using namespace std;


void solve() {
    int n;
    cin >> n;

    vector<bool> used(5, false);
    int m;
    for (int i = 0; i < n; i++) {
        cin >> m;
        used[(m - 1) / 10] = true;
    }
    
    int res = 0;
    for (int i = 0; i < 5; i++) {
        if (used[i]) res++;
    }
    cout << res << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) solve();
}
