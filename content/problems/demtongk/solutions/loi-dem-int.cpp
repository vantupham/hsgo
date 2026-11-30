// LỜI GIẢI SAI: thuật toán đúng nhưng biến đếm kiểu int — với K = 0 và rất nhiều số 0, số đoạn tới ~2·10^10.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DEMTONGK.INP", "r", stdin);
    freopen("DEMTONGK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    map<ll, int> cnt;
    cnt[0] = 1;
    ll p = 0; unsigned dem = 0;
    for (int i = 0; i < n; i++) {
        ll x; scanf("%lld", &x);
        p += x;
        auto it = cnt.find(p - k);
        if (it != cnt.end()) dem += it->second;
        cnt[p]++;
    }
    printf("%d\n", (int)dem);
}
