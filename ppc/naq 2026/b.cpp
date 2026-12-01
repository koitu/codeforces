#include <bits/stdc++.h>
using namespace std;


void solve() {
    int n;
    cin >> n;

    // at times t1 t2 t3 we have altitudes a1 a2 a3
    // if the slope from t1 to t2 is greater than slope form t2 to t3 then we get 1 second of airtime

    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    vector<long long> rise;
    // don't need a run matrix since time between is always one second
    // vector<long long> run;

    for (int i = 0; i < n - 1; i++) {
        rise.push_back(a[i+1] - a[i]);
    }

    int res = 0;
    for (int i = 0; i < n - 2; i++) {
        if (rise[i] > rise[i+1]) res++;
    }

    cout << res << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}
