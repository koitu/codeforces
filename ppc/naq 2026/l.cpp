#include <bits/stdc++.h>
using namespace std;


void solve() {
    int n, p;
    cin >> n >> p;
    double pp = p;

    // n breaks where can do pushups
    // - each break i lasts for t_i seconds
    // - over course of all n breaks he does p pushups
    // - does not need to do whole number of pushups per break (non-negative real number)
    // - during break of s seconds, if do x pushups, will feel x^2/s units of stress

    // over all test cases sum of n will not exceed 10^5

    // minimize sum of units of strees over all his breaks


    // if breaks were all of equal length then easy
    // however what if one break is 2 seconds and another is 1

    // main idea: we want to split it evenly in x^2 space
    // - p^2 / sum over break times
    // - why does this work...

    // thinking: state some constant x of push ups to do every break
    // - add a factor that could be removed by the denom so that each term gives the same stress after dividing by denom
    // - e.g. (x)^2 + (sqrt(2)x)^2 / 2 + (sqrt(3)x)^2 / 3 + (sqrt(4)x)^2 / 4 = 4x^2
    // - find what x is supposed to be: (3 + sqrt(2) + sqrt(3))x = 100

    
    // - e.g. (x)^2 + (2x)^2 / 2 + (3x)^2 / 3 + (4x)^2 / 4 = 10x^2
    // -  where 10x = 100 so x = 100 and 10x^2 = 1000
    // - sm = 10, p = 100, x = p / sm
    // - res = p * x so we get p^2 / sum over break times


    double sm = 0;
    double c;
    for (int i = 0; i < n; i++) {
        cin >> c;
        sm += c;
    }

    cout << std::setprecision(10) << (pp / sm) * pp << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) solve();
}
