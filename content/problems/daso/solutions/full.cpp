// Phần tử đa số — thuật toán bầu chọn Boyer–Moore: một ứng viên và một bộ đếm.
// Gặp phần tử bằng ứng viên thì tăng, khác thì giảm; bộ đếm về 0 thì đổi ứng viên.
// Nếu có phần tử đa số thì nó chắc chắn là ứng viên cuối cùng; duyệt lần 2 để kiểm tra.
// Với T = 1 dãy được sinh lại bằng công thức, không cần lưu (5e7 phần tử).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DASO.INP", "r", stdin);
    freopen("DASO.OUT", "w", stdout);
    ll n; int t; scanf("%lld %d", &n, &t);
    vector<ll> arr;
    ll x0 = 0, A = 0, B = 0, C = 1, P = 0, V = 0;
    if (t == 0) { arr.resize(n); for (auto& v : arr) scanf("%lld", &v); }
    else scanf("%lld %lld %lld %lld %lld %lld", &x0, &A, &B, &C, &P, &V);
    auto forEach = [&](auto f) {                        // duyệt dãy (đọc từ mảng hoặc sinh theo công thức)
        if (t == 0) { for (ll v : arr) f(v); return; }
        ll x = x0;
        for (ll i = 0; i < n; i++) { f(x % 100 < P ? V : x); x = (A * x + B) % C; }
    };
    ll cand = 0, cnt = 0;
    forEach([&](ll v) { if (cnt == 0) { cand = v; cnt = 1; } else if (v == cand) cnt++; else cnt--; });
    ll occ = 0;
    forEach([&](ll v) { if (v == cand) occ++; });
    printf("%lld\n", occ * 2 > n ? cand : -1LL);
}
