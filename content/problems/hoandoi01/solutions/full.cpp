// Xếp xen kẽ 0 1 — mỗi lần đổi chỗ hai ký tự kề nhau, một chữ số 0 dịch đi đúng 1 vị trí.
// Các chữ số 0 không cần "vượt" nhau: chữ số 0 thứ k (vị trí p[k]) về vị trí đích thứ k của chữ số 0.
// Số lần đổi chỗ ít nhất = tổng |p[k] − đích[k]|. Đích: start, start + 2, start + 4, … (start = 0 hoặc 1).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HOANDOI01.INP", "r", stdin);
    freopen("HOANDOI01.OUT", "w", stdout);
    string s; cin >> s;
    int n = s.size();
    vector<int> p;
    for (int i = 0; i < n; i++) if (s[i] == '0') p.push_back(i);
    int z = p.size();
    auto cost = [&](int start) -> ll {                 // các chữ số 0 ở start, start + 2, ...
        int need = start == 0 ? (n + 1) / 2 : n / 2;   // số vị trí đích của chữ số 0
        if (z != need) return -1;
        ll c = 0;
        for (int k = 0; k < z; k++) c += llabs((ll)p[k] - (start + 2LL * k));
        return c;
    };
    ll a = cost(0), b = cost(1);
    if (a < 0) cout << b << "\n";
    else if (b < 0) cout << a << "\n";
    else cout << min(a, b) << "\n";
}
