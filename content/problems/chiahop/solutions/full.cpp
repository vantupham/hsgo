// Chia hộp kẹo — f(0) = 1, f(n) = f(⌊n/2⌋) + f(⌊n/3⌋) với n ≥ 1. Tính f(n) với n tới 10¹⁸.
// Gọi thẳng thì số lời gọi bằng cỡ 2·f(n) ≈ 10¹⁴. Nhưng mọi đối số gặp được đều có dạng ⌊n / (2^a·3^b)⌋ (chia lấy nguyên
// nhiều lần bằng chia một lần cho tích), nên chỉ có tối đa khoảng 61 · 39 giá trị khác nhau. Đệ quy CÓ NHỚ bằng map:
// mỗi giá trị chỉ tính một lần. Độ sâu ≤ 61. f(10¹⁸) cỡ 10¹⁴: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
unordered_map<ll, ll> nho;
ll f(ll n) {
    if (n == 0) return 1;
    auto it = nho.find(n);
    if (it != nho.end()) return it->second;
    ll r = f(n / 2) + f(n / 3);
    nho[n] = r;
    return r;
}
int main() {
    freopen("CHIAHOP.INP", "r", stdin);
    freopen("CHIAHOP.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", f(n)); }
}
