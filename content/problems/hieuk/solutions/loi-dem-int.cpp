// LỜI GIẢI SAI: biến đếm số cặp kiểu int — tới N(N − 1)/2 ≈ 5·10^9 cặp, tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; vector<ll> a;
int dem(ll d) { unsigned c = 0; int i = 0; for (int j = 0; j < n; j++) { while (a[j] - a[i] > d) i++; c += j - i; } return (int)c; }
int main() {
    freopen("HIEUK.INP", "r", stdin);
    freopen("HIEUK.OUT", "w", stdout);
    ll k; scanf("%d %lld", &n, &k);
    a.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    ll lo = 0, hi = a[n - 1] - a[0];
    while (lo < hi) { ll mid = lo + (hi - lo) / 2; if (dem(mid) >= k) hi = mid; else lo = mid + 1; }
    printf("%lld\n", lo);
}
