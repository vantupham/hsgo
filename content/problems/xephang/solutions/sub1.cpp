// Subtask 1: số nhỏ, int đủ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPHANG.INP", "r", stdin);
    freopen("XEPHANG.OUT", "w", stdout);
    int n; cin >> n;
    int cur = 0, total = 0, longest = 0;
    for (int i = 0; i < n; i++) {
        int a, s; cin >> a >> s;
        int start = max(cur, a);
        total += start - a; longest = max(longest, start - a);
        cur = start + s;
    }
    cout << total << " " << longest << " " << cur << "\n";
}
