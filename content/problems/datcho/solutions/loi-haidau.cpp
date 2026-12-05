// LỜI GIẢI SAI: chỉ kiểm tra số khách ở chặng đầu (l) và chặng cuối (r − 1) của yêu cầu — xe có thể đầy ở một chặng giữa.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DATCHO.INP", "r", stdin);
    freopen("DATCHO.OUT", "w", stdout);
    int n, q; long long K; scanf("%d %d %lld", &n, &q, &K);
    vector<long long> d(n + 2, 0);                   // Fenwick trên mảng hiệu: cộng đoạn, hỏi điểm
    auto cong = [&](int i, long long v) { for (; i <= n; i += i & -i) d[i] += v; };
    auto diem = [&](int i) { long long s = 0; for (; i > 0; i -= i & -i) s += d[i]; return s; };
    while (q--) {
        int l, r; long long c; scanf("%d %d %lld", &l, &r, &c);
        if (max(diem(l), diem(r - 1)) + c <= K) { cong(l, c); cong(r, -c); puts("1"); } else puts("0");
    }
}
