// LỜI GIẢI SAI: khi rải đi hết một vòng lại bỏ qua ô vừa bốc (đề không có quy tắc đó).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("RAISOI.INP", "r", stdin);
    freopen("RAISOI.OUT", "w", stdout);
    int n, m; cin >> n >> m; vector<long long> a(n); for (auto& v : a) cin >> v;
    while (m--) { int c; cin >> c; c--; long long t = a[c]; a[c] = 0; int pos = c;
        while (t > 0) { pos = (pos + 1) % n; if (pos == c && n > 1) continue; a[pos]++; t--; } }
    for (int i = 0; i < n; i++) cout << a[i] << (i + 1 == n ? '\n' : ' ');
}
