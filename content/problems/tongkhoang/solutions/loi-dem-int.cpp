// LỜI GIẢI SAI: thuật toán đúng nhưng biến đếm kiểu int — khi khoảng [A, B] rộng, số đoạn tới ~4.5·10^10.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; vector<ll> a;
unsigned f(ll x) { unsigned dem = 0; ll s = 0; int l = 0; for (int r = 0; r < n; r++) { s += a[r]; while (s > x) s -= a[l++]; dem += r - l + 1; } return dem; }
int main() {
    freopen("TONGKHOANG.INP", "r", stdin);
    freopen("TONGKHOANG.OUT", "w", stdout);
    ll A, B; scanf("%d %lld %lld", &n, &A, &B);
    a.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    printf("%d\n", (int)(f(B) - f(A - 1)));
}
