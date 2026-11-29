// Subtask 1 (lời giải trâu): tăng x dần từ N + 1, dừng khi x có cùng bộ chữ số với N hoặc khi x có thêm chữ số.
#include <bits/stdc++.h>
using namespace std;
string boChuSo(long long x) { string s = to_string(x); sort(s.begin(), s.end()); return s; }
int main() {
    freopen("SOTIEP.INP", "r", stdin);
    freopen("SOTIEP.OUT", "w", stdout);
    long long n; cin >> n;
    string key = boChuSo(n); long long lim = 1; while (lim <= n) lim *= 10;
    for (long long x = n + 1; x < lim; x++) if (boChuSo(x) == key) { cout << x << "\n"; return 0; }
    cout << -1 << "\n";
}
