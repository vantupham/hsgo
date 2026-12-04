// Mua quà với phiếu giảm giá — N món giá a_i; có MỘT phiếu giảm nửa giá (món giá x chỉ còn trả x − ⌊x/2⌋). Với mỗi ngân sách B,
// mua được nhiều món nhất là bao nhiêu?
// Tham lam: muốn mua k món thì nên mua k món RẺ nhất, và dùng phiếu cho món ĐẮT nhất trong k món đó (giảm được nhiều nhất).
// Chi phí c_k = (tổng k − 1 món rẻ nhất) + ⌈a_(k)/2⌉ tăng theo k, nên mỗi ngân sách chặt nhị phân trên c_k. O((N + Q) log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUAQUA.INP", "r", stdin);
    freopen("MUAQUA.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    vector<long long> c(n + 1, 0), p(n + 1, 0);   // p: tổng tiền tố; c[k]: chi phí ít nhất để mua k món
    for (int k = 1; k <= n; k++) { p[k] = p[k - 1] + a[k - 1]; c[k] = p[k - 1] + (a[k - 1] + 1) / 2; }
    string out;
    while (q--) {
        long long b; scanf("%lld", &b);
        int k = upper_bound(c.begin(), c.end(), b) - c.begin() - 1;   // c[0] = 0 <= b
        out += to_string(k); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
