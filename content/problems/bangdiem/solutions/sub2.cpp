// Subtask 1-2: đúng các tiêu chí, nhưng sắp xếp bằng chọn trực tiếp O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANGDIEM.INP", "r", stdin);
    freopen("BANGDIEM.OUT", "w", stdout);
    int n, m; cin >> n >> m;
    vector<long long> pts(n + 1), gf(n + 1), ga(n + 1);
    for (int i = 0; i < m; i++) { int a, b, x, y; cin >> a >> b >> x >> y; gf[a] += x; ga[a] += y; gf[b] += y; ga[b] += x;
        if (x > y) pts[a] += 3; else if (x < y) pts[b] += 3; else { pts[a]++; pts[b]++; } }
    auto better = [&](int p, int q) { if (pts[p] != pts[q]) return pts[p] > pts[q]; long long dp = gf[p] - ga[p], dq = gf[q] - ga[q];
        if (dp != dq) return dp > dq; if (gf[p] != gf[q]) return gf[p] > gf[q]; return p < q; };
    vector<int> id(n); iota(id.begin(), id.end(), 1);
    for (int i = 0; i < n; i++) { int best = i; for (int j = i + 1; j < n; j++) if (better(id[j], id[best])) best = j; swap(id[i], id[best]); }
    for (int i = 0; i < n; i++) cout << id[i] << (i + 1 == n ? '\n' : ' ');
}
