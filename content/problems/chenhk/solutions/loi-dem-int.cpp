// LỜI GIẢI SAI: thuật toán đúng nhưng biến đếm kiểu int — khi K = 0 và nhiều số bằng nhau, số cặp tới 1.25·10^11.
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
    unsigned dem = 0;
    for (int i = 0; i < n; i++) { auto r = equal_range(a.begin() + i + 1, a.end(), a[i] + k); dem += r.second - r.first; }
    printf("%d\n", (int)dem);
}
