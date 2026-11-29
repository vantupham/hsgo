// Lũy thừa theo modulo — lũy thừa nhanh (bình phương liên tiếp):
//   aᵇ = (a²)^(b/2) nếu b chẵn, = a · (a²)^(b/2) nếu b lẻ  ->  O(log b) phép nhân.
// Với m tới 10^18, tích hai số dư (< 10^18) tới 10^36, vượt long long: nhân bằng __int128 (tới ~1.7·10^38).
// Hai chi tiết dễ quên: lấy a % m trước (a có thể lớn hơn m), và kết quả ban đầu là 1 % m (để m = 1 cho 0).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll nhanMod(ll x, ll y, ll m) { return (ll)((__int128)x * y % m); }
ll luyThua(ll a, ll b, ll m) {
    ll kq = 1 % m;
    a %= m;
    while (b > 0) {
        if (b & 1) kq = nhanMod(kq, a, m);
        a = nhanMod(a, a, m);
        b >>= 1;
    }
    return kq;
}
int main() {
    freopen("LUYTHUA.INP", "r", stdin);
    freopen("LUYTHUA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll a, b, m; scanf("%lld %lld %lld", &a, &b, &m); printf("%lld\n", luyThua(a, b, m)); }
}
