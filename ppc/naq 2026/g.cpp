#include <bits/stdc++.h>
using namespace std;


void solve() {
    long long n, q, g;
    cin >> n >> q >> g;

    // plays one song after another
    // - one last dance after another, only newest dance counts (if they join a fresh song that song becomes their last dance)
    // - how many people's last dance was to a song of that genre?

    // n <= 10^9 people attending
    // q <= 10^6 number of songs played plus number of questions
    // g <= 10^9 number of different genres

    // for each of the q lines
    // - P s a i_1 ... i_a
    //  - genre s, a people i_1 to i_a, where all a people are distinct and genre s becomes the most recent genre they danced to
    // - Q s
    //  - for genre s how many people last danced to it

    // over all test cases sum of q is at most 10^6 and sum of a is at most 10^6

    // if the total limit of a 10^6 we can just brute force move them around
    // params n and g don't really matter if we just use dict

    map<int, set<int>> g_to_p;
    map<int, int> p_to_g;
    char c;
    long long s, a, p;

    for (int i = 0; i < q; i++) {
        cin >> c >> s;

        if (c == 'P') {
            cin >> a;
            for (int j = 0; j < a; j++) {
                cin >> p;

                // remove the person from the previous group
                if (p_to_g.contains(p) && p_to_g[p] != s) {
                    g_to_p[p_to_g[p]].erase(p);
                }

                // set the new last song for the person and add to new group
                p_to_g[p] = s;
                g_to_p[s].insert(p);
            }

        } else {
            cout << g_to_p[s].size() << endl;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) solve();
}
