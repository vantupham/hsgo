// Subtask 2: lũy thừa nhanh với phép nhân long long thường — đúng khi m <= 10^9 (tích < 10^18),
// tràn khi m lớn hơn khoảng 3·10^9.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll luyThua(ll a, ll b, ll m) {
    ll kq = 1 % m; a %= m;
    while (b > 0) { if (b & 1) kq = kq * a % m; a = a * a % m; b >>= 1; }
    return kq;
}
int main() {
    freopen("LUYTHUA.INP", "r", stdin);
    freopen("LUYTHUA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll a, b, m; scanf("%lld %lld %lld", &a, &b, &m); printf("%lld\n", luyThua(a, b, m)); }
}
