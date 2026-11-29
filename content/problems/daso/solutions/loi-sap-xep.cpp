// LỜI GIẢI CHẬM Ở SUBTASK 3: lưu cả dãy rồi sắp xếp (5e7 phần tử: tốn 400 MB và nhiều thời gian).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DASO.INP", "r", stdin);
    freopen("DASO.OUT", "w", stdout);
    ll n; int t; scanf("%lld %d", &n, &t);
    vector<ll> a(n);
    if (t == 0) for (auto& v : a) scanf("%lld", &v);
    else { ll x, A, B, C, P, V; scanf("%lld %lld %lld %lld %lld %lld", &x, &A, &B, &C, &P, &V);
        for (ll i = 0; i < n; i++) { a[i] = x % 100 < P ? V : x; x = (A * x + B) % C; } }
    sort(a.begin(), a.end());
    ll mid = a[n / 2], c = upper_bound(a.begin(), a.end(), mid) - lower_bound(a.begin(), a.end(), mid);
    printf("%lld\n", 2 * c > n ? mid : -1LL);
}
