// Trò chơi 24 — mọi biểu thức đều được tính bằng cách lặp lại: chọn HAI số trong danh sách, thay chúng bằng kết quả một phép
// tính. Quay lui: với mọi cặp có thứ tự (i, j), i ≠ j, thử a + b, a − b, a × b, a ÷ b (b ≠ 0); còn một số thì so với T.
// Cặp có thứ tự nên tự động thử cả b − a, b ÷ a. Dùng PHÂN SỐ chính xác (tử, mẫu tối giản): 8 ÷ (3 − 8 ÷ 3) = 24 cần 8/3.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct PS { ll t, m; };
PS rut(ll t, ll m) { if (m < 0) { t = -t; m = -m; } ll g = __gcd(llabs(t), m); if (g == 0) g = 1; return {t / g, m / g}; }
ll T;
bool thu(vector<PS> v) {
    int n = v.size();
    if (n == 1) return v[0].m == 1 && v[0].t == T;
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) {
        if (i == j) continue;
        PS a = v[i], b = v[j];
        vector<PS> con;
        for (int k = 0; k < n; k++) if (k != i && k != j) con.push_back(v[k]);
        vector<PS> kq = { rut(a.t * b.m + b.t * a.m, a.m * b.m), rut(a.t * b.m - b.t * a.m, a.m * b.m), rut(a.t * b.t, a.m * b.m) };
        if (b.t != 0) kq.push_back(rut(a.t * b.m, a.m * b.t));
        for (auto& x : kq) { con.push_back(x); if (thu(con)) return true; con.pop_back(); }
    }
    return false;
}
int main() {
    freopen("TRO24.INP", "r", stdin);
    freopen("TRO24.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        int n; scanf("%d %lld", &n, &T);
        vector<PS> v(n);
        for (auto& x : v) { scanf("%lld", &x.t); x.m = 1; }
        puts(thu(v) ? "CO" : "KHONG");
    }
}
