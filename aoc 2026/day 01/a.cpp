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
    string line;

    map<int, int> freq;
    while (getline(file, line)) {
        freq[stoi(line)]++;
    }

    vector<pair<int, int>> a;
    for (auto [v, t]: freq) {
        a.emplace_back(t, v);
    }
    sort(a.begin(), a.end());
    reverse(a.begin(), a.end());

    cout << a[0].second * a[1].second * a[2].second << endl;
}

