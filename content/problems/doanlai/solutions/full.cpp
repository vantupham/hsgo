// Đoạn lãi nhất có cập nhật — mảng N số; "1 i v": đặt a_i = v; "2 l r": tổng lớn nhất của một đoạn con KHÁC RỖNG nằm trong [l, r].
// Cây phân đoạn, mỗi nút lưu 4 giá trị của đoạn nó quản lý: tong, tien (tiền tố lớn nhất), hau (hậu tố lớn nhất), tot (đoạn con
// lớn nhất). Gộp trái T với phải P: tot = max(T.tot, P.tot, T.hau + P.tien) — đoạn tốt nhất có thể vắt qua chỗ nối.
// Mỗi thao tác O(log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct Nut { ll tong, tien, hau, tot; };
Nut gop(const Nut& T, const Nut& P) {
    return {T.tong + P.tong, max(T.tien, T.tong + P.tien), max(P.hau, P.tong + T.hau), max({T.tot, P.tot, T.hau + P.tien})};
}
int sz; vector<Nut> t;
int main() {
    freopen("DOANLAI.INP", "r", stdin);
    freopen("DOANLAI.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    sz = 1; while (sz < n) sz *= 2;
    const ll AM = -(ll)4e18 / 4;
    t.assign(2 * sz, {0, AM, AM, AM});
    for (int i = 0; i < n; i++) { ll a; scanf("%lld", &a); t[sz + i] = {a, a, a, a}; }
    for (int x = sz - 1; x >= 1; x--) t[x] = gop(t[2 * x], t[2 * x + 1]);
    string out;
    while (q--) {
        int k, a; ll b; scanf("%d %d %lld", &k, &a, &b);
        if (k == 1) { int x = sz + a - 1; t[x] = {b, b, b, b}; for (x /= 2; x >= 1; x /= 2) t[x] = gop(t[2 * x], t[2 * x + 1]); }
        else {
            Nut L = {0, AM, AM, AM}, R = {0, AM, AM, AM};   // gộp phần trái từ trái sang, phần phải từ phải sang
            for (int l = a - 1 + sz, r = (int)b + sz; l < r; l /= 2, r /= 2) {
                if (l & 1) L = gop(L, t[l++]);
                if (r & 1) R = gop(t[--r], R);
            }
            out += to_string(gop(L, R).tot); out += '\n';
        }
    }
    fputs(out.c_str(), stdout);
}
