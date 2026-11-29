// Subtask 1: dùng getline + stringstream.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DONGSO.INP", "r", stdin);
    freopen("DONGSO.OUT", "w", stdout);
    string line;
    while (getline(cin, line)) {
        stringstream ss(line);
        long long x, cnt = 0, sum = 0;
        while (ss >> x) { cnt++; sum += x; }
        cout << cnt << " " << sum << "\n";
    }
}
