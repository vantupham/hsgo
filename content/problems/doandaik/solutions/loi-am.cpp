// LỜI GIẢI SAI: dùng p % K trực tiếp làm số dư (lưu bằng map) — tiền tố âm cho số dư âm, nên −1 và K − 1 bị coi là khác nhau.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANDAIK.INP", "r", stdin);
    freopen("DOANDAIK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    map<ll, int> first;
    first[0] = 0;
    ll p = 0; int best = 0;
    for (int i = 1; i <= n; i++) {
        ll x; scanf("%lld", &x);
        p += x;
        auto it = first.find(p % k);
        if (it == first.end()) first[p % k] = i; else best = max(best, i - it->second);
    }
    printf("%d\n", best);
}
