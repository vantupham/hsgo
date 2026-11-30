// LỜI GIẢI SAI: với mỗi i tìm a[i] + K trong CẢ mảng rồi cộng lại. K > 0 thì đúng (mỗi cặp đếm một lần, từ phần tử nhỏ),
// nhưng K = 0 thì mỗi phần tử đếm cả chính nó và mỗi cặp bị đếm hai lần.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHENHK.INP", "r", stdin);
    freopen("CHENHK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    ll dem = 0;
    for (int i = 0; i < n; i++) { auto r = equal_range(a.begin(), a.end(), a[i] + k); dem += r.second - r.first; }
    printf("%lld\n", dem);
}
