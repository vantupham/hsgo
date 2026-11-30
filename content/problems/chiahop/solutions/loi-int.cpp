// LỜI GIẢI SAI: giá trị f lưu bằng int — f(n) với n lớn tới khoảng 10¹⁴, tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
unordered_map<ll, int> nho;
int f(ll n) {
    if (n == 0) return 1;
    auto it = nho.find(n);
    if (it != nho.end()) return it->second;
    int r = f(n / 2) + f(n / 3);
    nho[n] = r;
    return r;
}
int main() {
    freopen("CHIAHOP.INP", "r", stdin);
    freopen("CHIAHOP.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%d\n", f(n)); }
}
