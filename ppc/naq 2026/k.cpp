#include <bits/stdc++.h>
using namespace std;

string inc(int start, int n) {
    int res = 0;
    for (int i = 0; i < n; i++) {
        res *= 10;
        res += start + i;
    }

    return to_string(res);
}

void solve() {
    int n;
    cin >> n;

    //string s = to_string(n);
    // const int m = s.length();
    // for (int i = 1; i < m; i++) {
    //     if (s[i] != s[i-1] + 1) {
    //         if (s[i-1] == '9') {
    //             s = inc(m+1);
    //             break;
    //         }
    //         s[i] = s[i-1] + 1;
    //     }
    // }

    // we want to find the first number with digits increasing by 1
    // - if we increase a digit to the left then we can increase digits to the right
    // - 
    const string s = to_string(n);
    vector<int> res;
    for (char c: s) {
        res.push_back(c - '0');
    }
    n = s.length();

    // cases: 6767 1245 67676

    // is there some number greater than what we can handle
    // - if we have less than target then all the rest can be increased any way we like
    int start = res[0];
    for (int i = 1; i < n; i++) {
        if (res[i] > start + i) {
            start++;
            break;
        }
        if (res[i] < start + i) {
            break;
        }
    }

    if (start + n <= 10) {
        // we can handle it now
        cout << inc(start, n) << endl;;
    } else {
        // we need to go to next digit
        cout << inc(1, n+1) << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) solve();
}
