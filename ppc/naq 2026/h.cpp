#include <bits/stdc++.h>
using namespace std;


void solve() {
    // system is not perfect, but good enough
    // find a system of your own

    // t/f test
    // - 200 questions numbered 1 to 200
    // - for each i = 1 to 100, questions 2i - 1 and 2i have different answers

    // score at least 60% on the test
    // interactive:
    //  - interactor will state how many test cases
    //  - repeat for questions 1 to 200
    //  - program should respond with either F or T
    //  - interactor then respond with either F or T as the correct answer to the question
    
    // idea: once we know answer for i then we know answer for (i ^ 1) + 2
    // - guess first answer then know answer for the second
    // - what is the chance to get 20% success on coin flip?
    // - sigma of flipping 100 coins is 5
    //   - 3-sigma 35 to 65 heads is 99.7%
    // - pick randomly

    char prev;
    for (int i = 1; i <= 200; i++) {
        if (i & 1) {
            if (rand() % 2) {
                cout << 'F' << endl;
            } else {
                cout << 'T' << endl;
            }
        } else {
            if (prev == 'F') {
                cout << 'T' << endl;
            } else {
                cout << 'F' << endl;
            }
        }
        cin >> prev;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);


    int t;
    cin >> t;
    while (t--) solve();
}
