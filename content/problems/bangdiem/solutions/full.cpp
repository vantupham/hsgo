// Bảng xếp hạng — mảng thống kê cho từng đội rồi sắp xếp theo đúng thứ tự tiêu chí.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANGDIEM.INP", "r", stdin);
    freopen("BANGDIEM.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<long long> pts(n + 1, 0), gf(n + 1, 0), ga(n + 1, 0);
    for (int i = 0; i < m; i++) {
        int a, b, x, y; scanf("%d %d %d %d", &a, &b, &x, &y);
        gf[a] += x; ga[a] += y; gf[b] += y; ga[b] += x;
        if (x > y) pts[a] += 3; else if (x < y) pts[b] += 3; else { pts[a]++; pts[b]++; }
    }
    vector<int> id(n);
    iota(id.begin(), id.end(), 1);
    sort(id.begin(), id.end(), [&](int p, int q) {
        if (pts[p] != pts[q]) return pts[p] > pts[q];                         // 1. điểm
        long long dp = gf[p] - ga[p], dq = gf[q] - ga[q];
        if (dp != dq) return dp > dq;                                         // 2. hiệu số bàn thắng
        if (gf[p] != gf[q]) return gf[p] > gf[q];                             // 3. số bàn thắng
        return p < q;                                                         // 4. số hiệu nhỏ hơn
    });
    for (int i = 0; i < n; i++) printf("%d%c", id[i], i + 1 == n ? '\n' : ' ');
}
