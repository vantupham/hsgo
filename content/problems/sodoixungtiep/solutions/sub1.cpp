// Subtask 1 (lời giải trâu): tăng x từ N + 1 cho tới khi gặp số đối xứng.
#include <bits/stdc++.h>
using namespace std;
bool doiXung(long long x) { string s = to_string(x); return equal(s.begin(), s.end(), s.rbegin()); }
int main() {
    freopen("SODOIXUNGTIEP.INP", "r", stdin);
    freopen("SODOIXUNGTIEP.OUT", "w", stdout);
    long long n; cin >> n; long long x = n + 1; while (!doiXung(x)) x++; cout << x << "\n";
}
