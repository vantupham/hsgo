// LỜI GIẢI SAI: đếm bằng ⌊√R⌋ − ⌊√L⌋ — mất chính L khi L là số chính phương (phải trừ ở L − 1).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll canBac2(ll x) { ll r = (ll)sqrtl((long double)x); while (r > 0 && r * r > x) r--; while ((r + 1) * (r + 1) <= x) r++; return r; }
ll canBac3(ll x) { ll r = (ll)cbrtl((long double)x); while (r > 0 && r * r * r > x) r--; while ((r + 1) * (r + 1) * (r + 1) <= x) r++; return r; }
int main() {
    freopen("CHINHPHUONG.INP", "r", stdin);
    freopen("CHINHPHUONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll l, r; scanf("%lld %lld", &l, &r); printf("%lld %lld\n", canBac2(r) - canBac2(l), canBac3(r) - canBac3(l)); }
}
