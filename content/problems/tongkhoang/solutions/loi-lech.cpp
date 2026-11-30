// LỜI GIẢI SAI: lấy f(B) − f(A) — mất các đoạn có tổng đúng bằng A.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; vector<ll> a;
ll f(ll x) { ll dem = 0, s = 0; int l = 0; for (int r = 0; r < n; r++) { s += a[r]; while (s > x) s -= a[l++]; dem += r - l + 1; } return dem; }
int main() {
    freopen("TONGKHOANG.INP", "r", stdin);
    freopen("TONGKHOANG.OUT", "w", stdout);
    ll A, B; scanf("%d %lld %lld", &n, &A, &B);
    a.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    printf("%lld\n", f(B) - f(A));
}
