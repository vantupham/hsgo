// Đếm số chính phương — số chính phương trong [1, x] là k² với k = 1..⌊√x⌋, có ⌊√x⌋ số.
// Vậy trong [L, R] có ⌊√R⌋ − ⌊√(L − 1)⌋ số (trừ ở L − 1 để không mất chính L). Lập phương tương tự với ⌊∛x⌋.
// sqrt/cbrt của số thực KHÔNG chính xác với x gần 10^18 (double chỉ giữ ~16 chữ số): sqrt(10^18 − 1) cho 10^9.
// Hàm canNguyen lấy giá trị gần đúng rồi chỉnh lại bằng phép nhân số nguyên cho đúng.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll canBac2(ll x) {
    ll r = (ll)sqrtl((long double)x);
    while (r > 0 && r * r > x) r--;
    while ((r + 1) * (r + 1) <= x) r++;
    return r;
}
ll canBac3(ll x) {
    ll r = (ll)cbrtl((long double)x);
    while (r > 0 && r * r * r > x) r--;
    while ((r + 1) * (r + 1) * (r + 1) <= x) r++;
    return r;
}
int main() {
    freopen("CHINHPHUONG.INP", "r", stdin);
    freopen("CHINHPHUONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll l, r; scanf("%lld %lld", &l, &r);
        printf("%lld %lld\n", canBac2(r) - canBac2(l - 1), canBac3(r) - canBac3(l - 1));
    }
}
