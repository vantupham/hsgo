// Subtask 1: xét việc theo tiền giảm dần, giao cho thợ YẾU nhất còn rảnh làm được việc đó (giữ thợ giỏi cho việc khó).
// Tìm thợ bằng cách quét dãy thợ đã sắp: O(N · M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAOVIEC.INP", "r", stdin);
    freopen("GIAOVIEC.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<pair<long long, long long>> v(n);     // (tiền, độ khó)
    for (auto& x : v) scanf("%lld %lld", &x.second, &x.first);
    vector<long long> a(m);
    for (auto& x : a) scanf("%lld", &x);
    sort(v.rbegin(), v.rend()); sort(a.begin(), a.end());
    vector<char> ban(m, 0);
    long long tong = 0;
    for (auto& x : v)
        for (int j = 0; j < m; j++) if (!ban[j] && a[j] >= x.second) { ban[j] = 1; tong += x.first; break; }
    printf("%lld\n", tong);
}
