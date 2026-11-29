// LỜI GIẢI SAI: bỏ qua tiêu chí hiệu số, xét luôn số bàn thắng sau điểm.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANGDIEM.INP", "r", stdin);
    freopen("BANGDIEM.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m); vector<long long> pts(n + 1), gf(n + 1);
    for (int i = 0; i < m; i++) { int a, b, x, y; scanf("%d %d %d %d", &a, &b, &x, &y); gf[a] += x; gf[b] += y;
        if (x > y) pts[a] += 3; else if (x < y) pts[b] += 3; else { pts[a]++; pts[b]++; } }
    vector<int> id(n); iota(id.begin(), id.end(), 1);
    sort(id.begin(), id.end(), [&](int p, int q) { if (pts[p] != pts[q]) return pts[p] > pts[q]; if (gf[p] != gf[q]) return gf[p] > gf[q]; return p < q; });
    for (int i = 0; i < n; i++) printf("%d%c", id[i], i + 1 == n ? '\n' : ' ');
}
