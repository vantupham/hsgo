// Subtask 2: N <= 1e5. Vẫn chia theo min nhưng tìm vị trí min bằng bảng thưa (sparse table) O(1),
// và dùng ngăn xếp tự quản lý thay cho đệ quy (tránh tràn ngăn xếp). O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("IN3D.INP", "r", stdin);
    freopen("IN3D.OUT", "w", stdout);
    int n, t; scanf("%d %d", &n, &t);
    vector<long long> h(n);
    for (auto& v : h) scanf("%lld", &v);
    int LG = 1; while ((1 << LG) <= n) LG++;
    vector<vector<int>> sp(LG, vector<int>(n));
    for (int i = 0; i < n; i++) sp[0][i] = i;
    for (int k = 1; k < LG; k++)
        for (int i = 0; i + (1 << k) <= n; i++) {
            int a = sp[k - 1][i], b = sp[k - 1][i + (1 << (k - 1))];
            sp[k][i] = h[a] <= h[b] ? a : b;
        }
    auto argmin = [&](int l, int r) {
        int k = 31 - __builtin_clz(r - l + 1);
        int a = sp[k][l], b = sp[k][r - (1 << k) + 1];
        return h[a] <= h[b] ? a : b;
    };
    long long ans = 0;
    // (l, r, base): đoạn cần xử lý với độ cao nền base
    vector<tuple<int,int,long long>> stk = {{0, n - 1, 0}};
    while (!stk.empty()) {
        auto [l, r, base] = stk.back(); stk.pop_back();
        if (l > r) continue;
        int m = argmin(l, r);
        if (h[m] > base) ans++;
        // tách tại vị trí min; phần còn lại có thể có cùng giá trị min: base = h[m] nên không tính thêm
        stk.push_back({l, m - 1, h[m]});
        stk.push_back({m + 1, r, h[m]});
    }
    printf("%lld\n", ans);
}
