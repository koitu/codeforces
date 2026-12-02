#include <bits/stdc++.h>
using namespace std;


vector<string> split(const string &s, const string &de) {
    vector<string> res;

    size_t cur = 0;
    size_t nxt;
    while ((nxt = s.find(de, cur)) != string::npos) {
        res.push_back(s.substr(cur, nxt - cur));
        cur = nxt + de.size();
    }
    res.push_back(s.substr(cur));

    return res;
}



int main() {
    string input_file = "input_a.txt";

    fstream file(input_file);
    string l;
    getline(file, l);

    // to max distance we start from the very left
    // - then choose the furthest -> v
    // - then the furthest from v -> b
    // - etc
    vector<char> line;
    string p = "rvbgyo";
    for (int i = 0; i < 6; i++) {
        for (char c: l) {
            if (c == p[i]) {
                line.push_back(c);
            }
        }
    }

    // cout << string(line.begin(), line.end()) << endl;

    const int n = line.size();
    string pattern = "roygbv";
    int res = 1;
    int j = 1;
    for (int i = 0; i < n; i++) {
        while (pattern[j] != line[i]) {
            j = (j + 1) % 6;
            res++;
        }
        j = (j + 1) % 6;
        res++;
    }

    // assume that n > 0
    // solution works for some reason but can't figure out why I page is saying roygbv -> 11 while I say roygbv -> 5
    cout << res-1 << endl;
}

