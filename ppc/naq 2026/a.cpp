#include <bits/stdc++.h>
using namespace std;


void solve() {
    long long n;
    cin >> n;

    const long long mod = 998244353;
    // sum_{i = 1 to n} i = n(n+1)/2
    // sum_{i = 1 to n} i^2 = n(n+1)(2n+1)/6
    // sum_ii = 1 to n} sum_{j = 1 to i} j = n(n+1)(n+2)/6

    long long n1 = n + 1LL;
    long long n2 = n + 2LL;

    if (n % 2LL == 0LL) {
        n /= 2LL;
    } else {
        n1 /= 2LL;
    }

    if (n % 3LL == 0LL) {
        n /= 3LL;
    } else if (n1 % 3LL == 0LL) {
        n1 /= 3LL;
    } else {
        n2 /= 3LL;
    }
    
    n %= mod;
    n1 %= mod;
    n2 %= mod;

    cout << ((n * n1) % mod) * n2 % mod << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}
