// Tổng số ước — đổi cách đếm: thay vì đếm ước của từng k, đếm xem mỗi i là ước của bao nhiêu số k <= N.
// i là ước của i, 2i, 3i, …: có ⌊N / i⌋ số. Vậy S(N) = Σ_{i=1..N} ⌊N / i⌋.
// Chia khối: ⌊N / i⌋ chỉ nhận khoảng 2√N giá trị khác nhau. Với mỗi i, mọi j từ i tới N / (N / i)
// cho cùng giá trị v = N / i, nên cộng một lần v · (số phần tử của khối) rồi nhảy sang khối sau.
// O(√N) mỗi câu hỏi. S(10^12) ≈ 2.8·10^13, vừa long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll S(ll n) {
    ll tong = 0;
    for (ll i = 1; i <= n; ) {
        ll v = n / i, j = n / v;              // khối [i, j] có cùng ⌊n / i⌋ = v
        tong += v * (j - i + 1);
        i = j + 1;
    }
    return tong;
}
int main() {
    freopen("TONGUOC.INP", "r", stdin);
    freopen("TONGUOC.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", S(n)); }
}
