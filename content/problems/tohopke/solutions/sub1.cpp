// Subtask 1: liệt kê mọi tổ hợp chập K (bằng mặt nạ bit, sắp xếp theo thứ tự từ điển), tìm tổ hợp đã cho và in tổ hợp sau nó.
// Chỉ dùng được khi N nhỏ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TOHOPKE.INP", "r", stdin);
    freopen("TOHOPKE.OUT", "w", stdout);
    long long n; int k, q; scanf("%lld %d %d", &n, &k, &q);
    vector<vector<int>> ds;
    for (long long m = 0; m < (1LL << n); m++) {
        if (__builtin_popcountll(m) != k) continue;
        vector<int> v; for (int i = 0; i < n; i++) if (m >> i & 1) v.push_back(i + 1);
        ds.push_back(v);
    }
    sort(ds.begin(), ds.end());
    while (q--) {
        vector<int> x(k); for (auto& v : x) scanf("%d", &v);
        size_t p = lower_bound(ds.begin(), ds.end(), x) - ds.begin();
        if (p + 1 >= ds.size()) { puts("-1"); continue; }
        for (int j = 0; j < k; j++) printf("%d%c", ds[p + 1][j], j + 1 == k ? '\n' : ' ');
    }
}
